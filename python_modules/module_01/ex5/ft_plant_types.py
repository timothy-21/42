"""

Garden now needs to handle different types of plants
    ->  flowers, trees, vegetables
        ->  Each type has unique characteristics
            but inherits common plant features from
            its parent category

Requirements:
    ->  Create specialized types:
        ->  Flower, Tree, and Vegetable
    ->  Each specialized type should inherit the basic plant features
        ->  Flower needs
            ->  a color attribute and ability to bloom()
        ->  Tree needs
            ->  a trunk_diameter attribute
            ->  the ability to produce_shade()
        ->  Vegetable needs
            ->  a harvest_season & nutritional_value attributes
    ->  When creaing specialized plants, call the parent methods from
        inside your new class using super(). It can be applied to
        any method, including __init__()
    ->  show(), on a specialized class needs to print the standard plant
        output and the extra characteristics of your specialized plant.
        ->  Your method override can re-use
            the already existing code in the parent
    ->  Create a least one instance of each plant type
        ->  make the flower bloom
        ->  make the nutritional value start from 0
            ->  increase when the vegetable's age() and grow()
                methods are called
    ->  Avoid duplicating common plant code across different specialized types
    ->  No need to validate the new attributes in the three new classes

"""

"""
=== Garden Plant Types ===
=== Flower
Rose: 15.0cm, 10 days old
Color: red
Rose has not bloomed yet
[asking the rose to bloom]
Rose: 15.0cm, 10 days old
Color: red
Rose is blooming beautifully!

=== Tree
Oak: 200.0cm, 365 days old
Trunk diameter: 5.0cm
[asking the oak to produce shade]
Tree Oak now produces a shade of 200.0cm long and 5.0cm wide.

=== Vegetable
Tomato: 5.0cm, 10 days old
Harvest season: April
Nutritional value: 0
[make tomato grow and age for 20 days]
Tomato: 47.0cm, 30 days old
Harvest season: April
Nutritional value: 20
"""


class Plant:
    def __init__(self, name: str, height: float, age: int) -> None:
        self._name = name
        self._height = round(height, 1)
        if (self._height < 0):
            print(f"{name}: Error, while initialising class"
                  f" height can't be negative, defaulting to 0")
            self._height = 0
        self._age = age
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
            print(f"Height updated: {self._height}")

    def set_age(self, new_age: int) -> None:
        if (new_age < 0):
            print(f"{self._name}: Error, age can't be negative")
            print("Age update rejected")
        else:
            self._age = new_age
            print(f"Age updated: {self._age}")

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


class Flower(Plant):
    def __init__(self, name: str, height: float, age: int, color: str) -> None:
        super().__init__(name, height, age)
        self._color = color
        self._bloomed: bool = False

    def show(self) -> None:
        super().show()
        print(f"Color: {self._color}")
        if (self._bloomed):
            print(f"{self._name} is blooming beautifully!")
        else:
            print(f"{self._name} has not bloomed yet")

    def bloom(self) -> None:
        self._bloomed = True


class Tree(Plant):
    def __init__(self, name: str, height: float, age: int,
                 trunk_diameter: float) -> None:
        super().__init__(name, height, age)
        self._trunk_diameter = round(trunk_diameter, 1)

    def show(self) -> None:
        super().show()
        print(f"Trunk diameter: {self._trunk_diameter:.1f}")

    def produce_shade(self) -> None:
        print(f"Tree Oak now produces a shade of {self._height:.1f}cm "
              f"long and {self._trunk_diameter:.1f}cm wide.")


class Vegetable(Plant):
    def __init__(self, name: str, height: float, age: int,
                 harvest_season: str, nutritional_value: float) -> None:
        super().__init__(name, height, age)
        self._harvest_season = harvest_season
        self._nutritional_value = nutritional_value

    def show(self) -> None:
        super().show()
        print(f"Harvest season: {self._harvest_season}")
        print(f"Nutritional value: {self._nutritional_value}")

    def age(self) -> None:
        super().age()
        self._nutritional_value += 0.5

    def grow(self) -> None:
        super().grow()
        self._nutritional_value += 0.5


if __name__ == "__main__":
    #   Flower
    print("=== Flower")
    flower = Flower("Rose", 15.0, 10, "red")
    flower.show()
    print("[asking the rose to bloom]")
    flower.bloom()
    flower.show()

    #   Tree
    print("\n=== Tree")
    tree = Tree("Oak", 200.0, 365, 5.0)
    tree.show()
    print("[asking the oak to produce shade]")
    tree.produce_shade()

    #   Vegetable
    print("\n=== Vegetable")
    vegetable = Vegetable("Tomato", 5.0, 10, "April", 0)
    vegetable.show()
    print("[make tomato grow and age for 20 days]")
    for i in range(20):
        vegetable.age()
        vegetable.grow()
    vegetable.show()
