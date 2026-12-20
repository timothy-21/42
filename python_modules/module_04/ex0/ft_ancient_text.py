import sys
import typing

"""
import sys,
sys.argv,
len(),
open(),
import typing,
typing.IO,
io.read(),
io.close(),
print()
"""

"""
    Ancient Text Recovery

    Get the name of a file from the command line.
    ->  Read the file's contents and display like cat
    ->  Add a few headers and footers as shown in the example
    ->  Failure cases
        ->  Nonexistent files
        ->  Inaccessible files
        ->  Directories?
        ->  ...
"""

"""
    open()

    Returns
        ->  File Object
            ->  The exact concrete class depends
                on the mode and buffering arguments you pass
"""


def main() -> None:
    if len(sys.argv) == 1:
        print("Usage: ft_ancient_text.py <file>")
        return
    print("=== Cyber Archives Recovery ===")
    for file in sys.argv[1:]:
        print(f"Accessing file '{file}'")
        try:
            file_object: typing.IO[str] = open(file, "r", encoding="utf-8")
            buffer: str
            print("---\n")
            while buffer := file_object.read(1024):
                print(buffer, end="")
            print("\n---")
            file_object.close()
            print(f"File '{file}' closed.")
        except Exception as error:
            print(f"Error opening file '{file}':", error)


if __name__ == "__main__":
    main()
