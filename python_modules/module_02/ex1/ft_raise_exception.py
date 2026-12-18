def input_temperature(temp_str: str) -> int:
    temp_int: int = int(temp_str)

    if temp_int > 40:
        raise ValueError(f"{temp_int}°C is too hot for plants (max 40°C)")
    elif temp_int < 0:
        raise ValueError(f"{temp_int}°C is too cold for plants (min 0°C)")
    return (int(temp_str))


def test_temperature() -> None:
    #   25
    try:
        print("Input data is '25'")
        print(f"Temperature is now {input_temperature('25')}°C\n")
    except (ValueError) as error:
        print(f"Caught input_temperature error: {error}\n")

    #   abc
    try:
        print("Input data is 'abc'")
        print(f"Temperature is now {input_temperature('abc')}°C\n")
    except (ValueError) as error:
        print(f"Caught input_temperature error: {error}\n")

    #   100
    try:
        print("Input data is '100'")
        print(f"Temperature is now {input_temperature('100')}°C\n")
    except (ValueError) as error:
        print(f"Caught input_temperature error: {error}\n")

    #   -50
    try:
        print("Input data is '-50'")
        print(f"Temperature is now {input_temperature('-50')}°C\n")
    except (ValueError) as error:
        print(f"Caught input_temperature error: {error}\n")
    print("All tests completed - program didn't crash!")


if __name__ == "__main__":
    print("=== Garden Temperature Checker ===\n")
    test_temperature()
