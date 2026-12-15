"""
    Enhance classes from the previous exercise to display analytics
    ->  Handle complex data relationships
    ->  nested components and inheritance chains



"""


class Plant:
    def __init__(self, name: str, height: float, age: int) -> None:
        self._stats = self._Stats()
        self._name = name
        self._height = round(height, 1)
        if self._height < 0:
            print(f"{name}: Error, while initialising class"
                  f" height can't be negative, defaulting to 0")
            self._height = 0
        self._age = age
        if self._age < 0:
            print(f"{name}: Error, while initialising class"
                  f" age can't be negative, defaulting to 0")
            self._age = 0

    class _Stats:
        def __init__(self) -> None:
            self._grows: int = 0
            self._ages: int = 0
            self._shows: int = 0
            self._shades: int = 0

        def display(self) -> None:
            print(f"Stats: {self._grows} grow, {self._ages} age, {self._shows}"
                  " show")

    @staticmethod
    def older_than_a_year(age: int) -> bool:
        return (age > 365)

    @classmethod
    def create_anonymous(cls) -> "Plant":
        return cls("Unknown Plant", 0.0, 0)

    def set_height(self, new_height: float) -> None:
        if new_height < 0:
            print(f"{self._name}: Error, height can't be negative")
            print("Height update rejected")
        else:
            self._height = round(new_height, 1)
            print(f"Height updated: {self._height}")

    def set_age(self, new_age: int) -> None:
        if new_age < 0:
            print(f"{self._name}: Error, age can't be negative")
            print("Age update rejected")
        else:
            self._age = new_age
            print(f"Age updated: {self._age}")

    def get_height(self) -> float:
        return (self._height)

    def get_age(self) -> int:
        return (self._age)

    def stats(self) -> None:
        self._stats.display()

    def show(self) -> None:
        self._stats._shows += 1
        print(f"{self._name}: {self._height:.1f}cm, {self._age} days old")

    def grow(self) -> None:
        self._stats._grows += 1
        self._height = round(self._height * 1.01, 1)

    def age(self) -> None:
        self._stats._ages += 1
        self._age += 1


class Flower(Plant):
    def __init__(self, name: str, height: float, age: int, color: str) -> None:
        super().__init__(name, height, age)
        self._color = color
        self._bloomed: bool = False

    def show(self) -> None:
        super().show()
        print(f"Color: {self._color}")
        if self._bloomed:
            print(f"{self._name} is blooming beautifully!")
        else:
            print(f"{self._name} has not bloomed yet")

    def bloom(self) -> None:
        self._bloomed = True


class Seed(Flower):
    def __init__(self, name: str, height: float, age: int,
                 color: str, seeds: int) -> None:
        super().__init__(name, height, age, color)
        self._seeds = seeds

    def show(self) -> None:
        super().show()
        if self._bloomed:
            print(f"Seeds: {self._seeds}")
        else:
            print("Seeds: 0")


class Tree(Plant):
    def __init__(self, name: str, height: float, age: int,
                 trunk_diameter: float) -> None:
        super().__init__(name, height, age)
        self._trunk_diameter = round(trunk_diameter, 1)

    def show(self) -> None:
        super().show()
        print(f"Trunk diameter: {self._trunk_diameter:.1f}")

    def stats(self) -> None:
        self._stats.display()
        print(f"{self._stats._shades} shade")

    def produce_shade(self) -> None:
        self._stats._shades += 1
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


def display_stat(plant: Plant) -> None:
    plant.stats()


if __name__ == "__main__":
    print("=== Garden statistics ===")
    print("=== Check year-old")
    print(f"Is 30 days more than a year? -> {Plant.older_than_a_year(30)}")
    print(f"Is 400 days more than a year? -> {Plant.older_than_a_year(400)}")
    #   Flower
    print("\n=== Flower")
    flower = Flower("Rose", 15.0, 10, "red")
    flower.show()
    print("[asking the rose to bloom]")
    flower.bloom()
    flower.show()
    print("[statistics for Rose]")
    display_stat(flower)

    #   Tree
    print("\n=== Tree")
    tree = Tree("Oak", 200.0, 365, 5.0)
    tree.show()
    tree.stats()
    print("[asking the oak to produce shade]")
    tree.produce_shade()
    print("[statistics for Oak]")
    display_stat(tree)

    #   Seed
    print("\n=== Seed")
    seed = Seed("Sunflower", 80.0, 45, "yellow", 42)
    seed.show()
    print("[make sunflower grow, age and bloom]")
    seed.age()
    seed.grow()
    seed.bloom()
    seed.show()
    print("[statistics for Sunflower]")
    seed.stats()

    #   Anonymous
    print("\n=== Anonymous")
    anon = Plant.create_anonymous()
    anon.show()
    print("[statistics for Unknown plant]")
    anon.stats()
