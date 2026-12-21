class GardenError(Exception):
    """A basic error for garden problems"""
    def __init__(self, message: str = "Unknown plant error"):
        super().__init__(message)
    pass


class PlantError(GardenError):
    """For problems with plants"""
    pass


class WaterError(GardenError):
    """For problems with watering"""
    pass


"""
    1.  Raise your custom errors in different situations
    2.  Show how to catch your specific error types
    3.  Demonstrate that catching GardenError
        catches all garden-related erorrs

    When should you create your own error types
    instead of using Python's built-in ones?
    How does inheritance help organize different types of errors?

"""


def test_plant_error() -> None:
    try:
        raise PlantError("The tomato plant is wilting!")
    except (PlantError) as error:
        print(f"Caught PlantError: {error}")


def test_water_error() -> None:
    try:
        raise WaterError("Not Enough water in the tank!")
    except (WaterError) as error:
        print(f"Caught WaterError: {error}")


def test_garden_error() -> None:
    try:
        raise PlantError("The tomato plant is wilting!")
    except (GardenError) as error:
        print(f"Caught GardenError: {error}")

    try:
        raise WaterError("Not Enough water in the tank!")
    except (GardenError) as error:
        print(f"Caught GardenError: {error}")


if __name__ == "__main__":
    print("=== Custom Garden Errors Demo ===")
    print("\nTesting PlantError...")
    test_plant_error()
    print("\nTesting WaterError...")
    test_water_error()
    print("\nTesting catching all garden errors...")
    test_garden_error()
    print("\nAll custom error types work correctly!")
