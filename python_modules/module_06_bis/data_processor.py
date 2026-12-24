from abc import ABC, abstractmethod
from typing import Any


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


if __name__ == "__main__":
    print("=== Code Nexus - Data Processor ===")
    print("")

    print("Testing Numeric Processor...")
    num_proc = NumericProcessor()
    print("Trying to validate input '42':", num_proc.validate(42))
    print("Trying to validate input 'Hello':", num_proc.validate('Hello'))
    try:
        print("Test invalid ingestion of string 'foo'"
              "without prior validation:")
        num_proc.ingest('foo')
    except Exception as error:
        print(f"Got exception: {error}")
    print("Processing data: [1, 2, 3, 4, 5]")
    num_proc.ingest([1, 2, 3, 4, 5])
    print("Extracting 3 values...")
    output: tuple[int, str]
    for i in range(3):
        output = num_proc.output()
        print(f"Numeric value {output[0]}: {output[1]}")
    print("")

    print("Testing Text Processor...")
    text_proc = TextProcessor()
    print("Trying to validate input '42':", text_proc.validate(42))
    print("Processing data: ['Hello', 'Nexus', 'World']")
    text_proc.ingest(['Hello', 'Nexus', 'World'])
    print("Extracting 1 value...")
    output = text_proc.output()
    print(f"Text value {output[0]}: {output[1]}")
    print("")

    print("Testing Log Processor...")
    log_proc = LogProcessor()
    print("Trying to validate input 'Hello':", log_proc.validate('Hello'))
    data = [
            {'log_level': 'NOTICE', 'log_message': 'Connection to server'},
            {'log_level': 'ERROR', 'log_message': 'Unauthorized access!!'}
        ]
    print("Processing data:", data)
    log_proc.ingest(data)
    print("Extracting 2 values...")
    for i in range(2):
        output = log_proc.output()
        print(f"Log entry {output[0]}: {output[1]}")
