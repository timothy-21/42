"""
open(),
read(),
write(),
print()
"""

"""
    Vault Security

    Requires the use of the with statement (context manager)
    to ensure proper file handling
"""

"""
    secure_archive()

    ->	Provides safe access to any file for reading or writing
    ->	returns a tuple(True | False, str) that indicates
        ->	whether the operation succeeded (the boolean)
        ->	and provides the associated content
            (either the file's content or an error message)

    ->	The function takes the following parameters
        ->	a mandatory file name,
        ->	an optional int or str (your choice)
            -> indicates the action to perform
                (read or write)
        ->	optional string that contains the content
            to write to the file
"""


def secure_archive(fn: str, mode: str = "r", content: str | None = None
                   ) -> tuple[bool, str]:
    try:
        if mode != "r" and mode != "w":
            return False, "Invalid mode provided 'r' or 'w' only"
        with open(fn, mode, encoding="utf-8") as f:
            if mode == "r":
                return True, f.read()
            elif mode == "w":
                f.write(content)
                return True, "Content successfully written to file"
        return False, "Invalid mode provided 'r' or 'w' only"
    except Exception as error:
        return False, f"{error}"


if __name__ == "__main__":
    print("=== Cyber Archives Security ===\n")

    print("Using 'secure_archive' to read from a nonexistent file:")
    print(secure_archive("/not/existing/file"))
    print("")

    print("Using 'secure_archive' to read from an inaccessible file:")
    print(secure_archive("temp"))
    print("")

    print("Using 'secure_archive' to read from a regular file:")
    contents: tuple[bool, str] | None = secure_archive(
        "ancient_fragment.txt")
    print(contents)
    print("")

    if contents and contents[0]:
        print("Using 'secure_archive' to write previous content"
              "to a new file:")
        print(secure_archive("new.txt", "w", contents[1]))
