class GardenError(Exception):
    """A basic error for garden problems"""
    def __init__(self, message: str = "Unknown plant error"):
        super().__init__(message)
    pass


class PlantError(GardenError):
    """For problems with plants"""
    pass


"""
    Tries to water the plant
    ->  succeeds if the plant name is capitalized
    ->  raises an error if the plant name is not capitalized
        ->  Use your PlantError exception from the previous exercise
        ->  Prints a message on success
"""


def water_plant(plant_name: str) -> None:
    if plant_name != plant_name.capitalize():
        raise PlantError(f"Invalid plant name to water: "
                         f"'{plant_name}'")
    print(f"Watering {plant_name}: [OK]")


"""
    1.  Opens the watering system
    2.  Waters several plants using water_plant()
    3.  uses try/except/finally structure
    4.  Handle errors if a plant name is invalid and
        can't be watered. In that case, stop the test
        and immediately return to main
    5.  Always closes the watering system in a finally block
    6.  Shows that cleanup always happens, even when theres an error
"""


def test_watering_system() -> None:
    try:
        #   Valid
        print("Testing valid plants...")
        print("Opening watering system")
        water_plant("Tomato")
        water_plant("Lettuce")
        water_plant("Carrots")
        print("Closing watering system\n")
        #   Invalid
        print("Testing invalid plants...")
        print("Opening watering system")
        water_plant("Tomato")
        water_plant("lettuce")
    except (PlantError) as error:
        print(f"Caught PlantError: {error}")
        print(".. ending tests and returning to main")
    finally:
        print("Closing watering system\n")
        print("Cleanup always happens, even with errors!")


if __name__ == "__main__":
    print("=== Garden Watering System ===\n")
    test_watering_system()
