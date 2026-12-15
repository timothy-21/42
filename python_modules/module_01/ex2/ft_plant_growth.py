class Plant:
    def __init__(self, name: str, height: float, age: int) -> None:
        self.name_ = name
        self.height_ = height
        self.age_ = age

    def show(self) -> None:
        print(f"{self.name_}: {self.height_}cm, {self.age_} days old")

    def grow(self) -> None:
        self.height_ = round(self.height_ * 1.01, 1)

    def age(self) -> None:
        self.age_ += 1


if __name__ == "__main__":
    starting_height: float = 25.0
    rose = Plant("Rose", starting_height, 30)

    print("=== Garden Plant Growth ===")
    rose.show()
    for day in range(1, 8):
        print(f"=== Day {day} ===")
        rose.grow()
        rose.age()
        rose.show()
    print(f"Growth this week: {rose.height_ - starting_height}cm")
