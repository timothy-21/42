import sys
import typing

"""
import sys,
sys.argv,
sys.stdin,
sys.stdout,
sys.stderr,
len(),
open(),
import typing,
typing.IO,
io.read(),
io.readline(),
io.write(),
io.flush(),
io.close(),
print()
"""

"""
    Use the code created for the previous exercise.
    Update it to:
        ->	print error messages resulting from exceptions to the error output
            with a clear prefix (see example)
        ->	Get user input without using the input() function
"""


def main() -> None:
    if len(sys.argv) == 1:
        print("Usage: ft_ancient_text.py <file>")
        return
    print("=== Cyber Archives Recovery & Preservation ===")
    for file in sys.argv[1:]:
        print(f"Accessing file '{file}'")
        try:
            trans_lines: list[str] = []
            file_object: typing.IO[str] = open(file, "r", encoding="utf-8")

            #   Initial
            print("---\n")
            for line in file_object:
                trans_lines.append(line[:-1] + "#\n")
                print(line, end="")
            print("\n---")
            file_object.close()
            print(f"File '{file}' closed.")
            print("")

            #   Transformed
            print("Transform data:")
            print("---\n")
            for line in trans_lines:
                print(line, end="")
            print("\n---")

            #   Getting filename
            sys.stderr.write("Enter new file name (or empty): ")
            sys.stderr.flush()
            new_filename: str = sys.stdin.readline()
            if not new_filename:
                print("Not saving data.")
                continue

            #   Writing to new file
            print(f"Saving data to '{new_filename}'")
            file_object = open(new_filename, "w", encoding="utf-8")
            for line in trans_lines:
                file_object.write(line)
            print(f"Data saved in file '{new_filename}'.")
            file_object.close()
        except Exception as error:
            sys.stderr.write(
                f"[STDERR] Error opening file '{file}': {error}\n")


if __name__ == "__main__":
    main()
