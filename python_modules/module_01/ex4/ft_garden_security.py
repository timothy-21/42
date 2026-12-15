"""
    Prevent invalid data
       By protecting and encapsulating sensitive data
       negative heights
       invalid ages

    get_height()
    get_age()

    set_height()
    set_age()
"""


class Plant:
    def __init__(self, name: str, height: float, age: int) -> None:
        self._name = name
        self._height = round(height, 1)
        self._age = age
        if (self._height < 0):
            print(f"{name}: Error, while initialising class"
                  f" height can't be negative, defaulting to 0")
            self._height = 0
        if (self._age < 0):
            print(f"{name}: Error, while initialising class"
                  f" age can't be negative, defaulting to 0")
            self._age = 0

    def set_height(self, new_height: float) -> None:
        if (new_height < 0):
            print(f"{self._name}: Error, height can't be negative")
            print("Height update rejected")
        else:
            self._height = round(new_height, 1)
            print(f"Height updated: {self._height}cm")

    def set_age(self, new_age: int) -> None:
        if (new_age < 0):
            print(f"{self._name}: Error, age can't be negative")
            print("Age update rejected")
        else:
            self._age = new_age
            print(f"Age updated: {self._age} days")

    def get_height(self) -> float:
        return (self._height)

    def get_age(self) -> int:
        return (self._age)

    def show(self) -> None:
        print(f"{self._name}: {self._height:.1f}cm, {self._age} days old")

    def grow(self) -> None:
        self._height = round(self._height * 1.01, 1)

    def age(self) -> None:
        self._age += 1


if __name__ == "__main__":
    rose = Plant("Rose", 15.0, 10)
    print("=== Garden Security System ===")
    print("Plant created: ", end="")
    rose.show()
    print("\n")
    rose.set_height(25)
    rose.set_age(30)
    print("\n")
    rose.set_height(-1)
    rose.set_age(-1)
    print("\n")
    print("Current state: ", end="")
    rose.show()
