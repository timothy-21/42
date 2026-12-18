def input_temperature(temp_str: str) -> int:
    return (int(temp_str))


def test_temperature() -> None:
    print("Input data is '25'")
    print(f"Temperature is now {input_temperature('25')}°C\n")
    print("Input data is 'abc'")
    try:
        input_temperature("abc")
    except (ValueError) as error:
        print(f"Caught input_temperature error: {error}\n")

    print("All tests completed - program didn't crash!")


if __name__ == "__main__":
    print("=== Garden Temperature ===\n")
    test_temperature()
