"""

    garden_operation(operation_number)
        ->  contains faulty code
        ->  for each value of operation_number between 0~3
            ->  a different piece of faulty code
                will raise one of the following
                exception
                ->  ValueError
                    ->  Correct type, bad data
                ->  ZeroDivisionError
                ->  FileNotFoundError
                ->  TypeError
                    ->  Mixing different types
                        (like adding string and numbers)

        ->  Other values of operation_numbers will not contain
            faulty code and simply return

    test_error_types()
    ->  Shows each type of error happening
    ->  Catches each error and explains what went wrong
    ->  Demonstrates that your program continues running
        after each error
    ->  Shows how to catch multiple error types
        with one try: block
"""


def garden_operation(operation_number: int) -> None:
    print(f"Testing operation {operation_number}...")
    if operation_number == 0:
        int("abc")
    elif operation_number == 1:
        1 / 0
    elif operation_number == 2:
        open("/non/existent/file", "r")
    elif operation_number == 3:
        "6" + 7


def test_error_types() -> None:
    i: int = 0
    while i < 5:
        try:
            garden_operation(i)
            print("Operation completed successfully")
        except Exception as error:
            print(f"Caught {error.__class__.__name__}: {error}")
        i += 1


if __name__ == "__main__":
    print("=== Garden Error Types Demo ===")
    test_error_types()
    print("\nAll error types tested successfully!")
