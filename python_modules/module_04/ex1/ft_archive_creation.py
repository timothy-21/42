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
io.write(),
io.close(),
print(),
input()
"""

"""
    Archive Creation

    Use the code created for the previous exercise.
    At the end of the script improve the code to
    ->  Add a special char (the # char) at the end of each line
        (let's say, to be 2087-compatible) wtf does this mean
    ->  Display the new content
    ->  Ask the user for the name of the file to save to
        or leave it empty to avoid saving anything
    ->  Save the new content if a file name is provided and display a new
        ending message
    ->  Create the file or replace it
"""


"""
    trans_line: list[str] = ["...#", "...#"]
    Read line by line append #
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
            new_filename: str = input("Enter new file name (or empty): ")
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
            print(f"Error opening file '{file}':", error)


if __name__ == "__main__":
    main()
