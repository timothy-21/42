class Plant:
    def __init__(self, name: str, height: float, age: int) -> None:
        self.name_ = name
        self.height_ = round(height, 1)
        self.age_ = age

    def show(self) -> None:
        print(f"{self.name_}: {self.height_:.1f}cm, {self.age_} days old")

    def grow(self) -> None:
        self.height_ = round(self.height_ * 1.01, 1)

    def age(self) -> None:
        self.age_ += 1


if __name__ == "__main__":
    plants = [
            Plant("Rose", 25.0, 30),
            Plant("Oak", 200.0, 365),
            Plant("Cactus", 5.0, 90),
            Plant("Sunflower", 80.0, 45),
            Plant("Fern", 15.0, 120)
        ]
    print("=== Plant Factory Output ===")
    for plant in plants:
        print("Created: ", end="")
        plant.show()
