import math

"""
First, write a function get_player_pos() that:
    Asks the user for the new player coordinates in the format x,y,z
    Handles improper inputs
    Retries until a valid set of coordinates is provided
    Returns a tuple containing the player’s current 3D coordinates
"""

"""
Then your code will:
    Get a first set of coordinates
    Display the tuple then display each coordinate separately
    Calculate the distance to the 3D center (0, 0, 0) (see below)
    Get a new set of coordinates
    Calculate the distance between the second and the first sets of coordinates
"""

"""
For points (x1, y1, z1) and (x2, y2, z2),
the distance is math.sqrt((x2-x1)**2 + (y2-y1)**2 + (z2-z1)**2).
This is just the 3D extension of the Pythagorean theorem!
"""

"""
import math, math.sqrt(), input(), round(), print()
"""


def get_player_pos() -> tuple[float, float, float]:
    user_input:     str | None = None
    splitted:       list[str] | None = None
    valid:          bool = True

    while (True):
        valid = True
        user_input = input(
            "Enter new coordinates as floats in format 'x,y,z': ")
        splitted = user_input.split(",")
        if len(splitted) != 3:
            print("Invalid syntax")
            continue
        index: int = 0
        for point in splitted:
            try:
                float(point)
                index += 1
            except Exception:
                valid = False
                print(f"Error on parameter '{point}': "
                      f"could not convert string to float: '{point}'")
                break
        if (valid):
            return float(splitted[0]), float(splitted[1]), float(splitted[2])


def calculate_distance(tuple_a: tuple[float, float, float],
                       tuple_b: tuple[float, float, float]) -> float:
    return round(math.sqrt(
        (tuple_a[0] - tuple_b[0]) ** 2
        +
        (tuple_a[1] - tuple_b[1]) ** 2
        +
        (tuple_a[2] - tuple_b[2]) ** 2
    ), 4)


if __name__ == "__main__":
    first_tuple: tuple[float, float, float] | None = None
    second_tuple: tuple[float, float, float] | None = None

    print("=== Game Coordinate System ===\n")
    print("Get a first set of coordinates")
    first_tuple = get_player_pos()
    print(f"Got a first tuple: {first_tuple}")
    print(f"It includes: "
          f"X={first_tuple[0]}, Y={first_tuple[1]}, Z={first_tuple[2]}")
    print("Distance to center:", calculate_distance(first_tuple, (0, 0, 0)))

    print("Get a second set of coordinates")
    second_tuple = get_player_pos()
    print("Distance between the 2 sets of coordinates: ",
          calculate_distance(first_tuple, second_tuple))
