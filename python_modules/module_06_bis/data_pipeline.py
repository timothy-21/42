from abc import ABC, abstractmethod
from typing import Any, Protocol


class DataProcessor(ABC):
    def __init__(self) -> None:
        self.list: list[Any] = []
        self.rank: int = 0

    @abstractmethod
    def validate(self, data: Any) -> bool:
        """
        Returns a bool indicating if the provided data is valid
        """
        pass

    @abstractmethod
    def ingest(self, data: Any) -> None:
        """
        In the case the user does not validate
        the data before calling ingest,
        and provides invalid data,
        an exception must be raised

        """
        pass

    def output(self) -> tuple[int, str]:
        if self.list:
            self.rank += 1
        return self.rank - 1, self.list.pop(0)


class NumericProcessor(DataProcessor):
    def validate(self, data: Any) -> bool:
        if not isinstance(data, list):
            return isinstance(data, int | float)
        for element in data:
            if not isinstance(element, int | float):
                return False
        return True

    def ingest(self, data: int | float | list[int | float]) -> None:
        if not self.validate(data):
            raise ValueError("Improper numeric data")
        if not isinstance(data, list):
            data = [data]
        for element in data:
            self.list.append(str(element))


class TextProcessor(DataProcessor):
    def validate(self, data: Any) -> bool:
        if not isinstance(data, list):
            return isinstance(data, str)
        for element in data:
            if not isinstance(element, str):
                return False
        return True

    def ingest(self, data: str | list[str]) -> None:
        if not self.validate(data):
            raise ValueError("Improper text data")
        if not isinstance(data, list):
            data = [data]
        for element in data:
            self.list.append(element)


class LogProcessor(DataProcessor):
    def validate(self, data: Any) -> bool:
        if not isinstance(data, list):
            data = [data]
        for element in data:
            if not isinstance(element, dict):
                return False
            for k, v in element.items():
                if not isinstance(k, str):
                    return False
                if not isinstance(v, str):
                    return False
        return True

    def ingest(self, data:
               dict[str, str] | list[dict[str, str]]) -> None:
        if not self.validate(data):
            raise ValueError("Improper log data")
        if not isinstance(data, list):
            data = [data]
        for element in data:
            self.list.append(f"{element["log_level"]}: "
                             f"{element["log_message"]}")


class ExportPlugin(Protocol):
    def process_output(self, data: list[tuple[int, str]]) -> None:
        ...


class CSVPlugin:
    def process_output(self, data: list[tuple[int, str]]) -> None:
        print("CSV Output:")
        for i in range(len(data)):
            print(data[i][1], end="")
            if i + 1 < len(data):
                print(",", end="")
        print("")


class JSONPlugin:
    def process_output(self, data: list[tuple[int, str]]) -> None:
        print("JSON Output:")
        dictt: dict[str, str] = dict()
        for tup in data:
            dictt[f"item_{tup[0]}"] = tup[1]
        print(dictt)


class DataStream():
    def __init__(self) -> None:
        self.processors: list[DataProcessor] = []
        self.stats: list[int] = []

    def register_processor(self, proc: DataProcessor) -> None:
        if proc in self.processors:
            return
        self.stats.append(0)
        self.processors.append(proc)

    def process_stream(self, stream: list[Any]) -> None:
        for data in stream:
            index: int = 0
            processed: bool = False
            for proc in self.processors:
                if not proc.validate(data):
                    index += 1
                    continue
                processed = True
                data_len: int = len(data) if isinstance(data, list) else 1
                proc.ingest(data)
                self.stats[index] += data_len
                index += 1
                break

            if not processed:
                print("DataStream error - Can't process element in stream:",
                      data)

    def print_processors_stats(self) -> None:
        print("== DataStream statistics ==")
        if not self.processors:
            print("No processor found, no data\n")
            return
        for index, proc in enumerate(self.processors):
            print(f"{type(proc).__name__}: total {self.stats[index]}",
                  f" processed, remaing {len(proc.list)} on processor")
        print("")

    def output_pipeline(self, nb: int, plugin: ExportPlugin) -> None:
        for proc in self.processors:
            outputs: list[Any] = []
            for _ in range(nb):
                try:
                    outputs.append(proc.output())
                except Exception:
                    break
            plugin.process_output(outputs)
        print("")


if __name__ == "__main__":
    datas: list[Any] = [
        'Hello world', [3.14, -1, 2.71],
        [
            {'log_level': 'WARNING',
             'log_message': 'Telnet access! Use ssh instead'},
            {'log_level': 'INFO',
             'log_message': 'User wil is connected'}
        ],
        42,
        ['Hi', 'five']
    ]
    num_proc:   NumericProcessor = NumericProcessor()
    text_proc:  TextProcessor = TextProcessor()
    log_proc:   LogProcessor = LogProcessor()
    csv_plug:   CSVPlugin = CSVPlugin()
    json_plug:  JSONPlugin = JSONPlugin()

    print("=== Code Nexus - Data Pipeline ===")
    print("")
    print("Initialize Data Stream...")
    print("")
    data_stream: DataStream = DataStream()
    data_stream.print_processors_stats()
    print("Registering Processors")
    data_stream.register_processor(num_proc)
    data_stream.register_processor(text_proc)
    data_stream.register_processor(log_proc)

    print("Send first batch of data on stream:", datas)
    data_stream.process_stream(datas)
    data_stream.print_processors_stats()
    print("Send 3 processed data from each processor to a CSV plugin:")
    data_stream.output_pipeline(3, csv_plug)
    data_stream.print_processors_stats()

    data_two: list[Any] = [
        21,
        ['I love AI', 'LLMs are wonderful', 'Stay healthy'],
        [
            {'log_level': 'ERROR', 'log_message': '500 server crash'},
            {
                'log_level': 'NOTICE',
                'log_message': 'Certificate expires in 10 days'
            }
        ],
        [32, 42, 64, 84, 128, 168],
        'World hello'
    ]
    print("Send another batch of data:", data_two)
    print("")
    data_stream.process_stream(data_two)
    data_stream.print_processors_stats()

    print("Send 5 processed data from each processor to a JSON plugin:")
    data_stream.output_pipeline(5, json_plug)
    data_stream.print_processors_stats()
