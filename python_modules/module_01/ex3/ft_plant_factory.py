class Plant:
    def __init__(self, name: str, height: float, age: int):
        self.name_: str = name
        self.height_: float = round(height, 1)
        self.age_: int = age

    def show(self):
        print(f"{self.name_}: {self.height_}cm, {self.age_} days old")

    def grow(self):
        self.height_ = round(self.height_ * 1.01, 1)

    def age(self):
        self.age_ += 1


if __name__ == "__main__":
    plants = [
            Plant("Rose", 25.0, 30),
            Plant("Oak", 200.0, 365),
            Plant("Cactus", 5.0, 90),
            Plant("Sunflower", 80.0, 45),
            Plant("Fern", 15.0, 120)
        ]
    for plant in plants:
        plant.show()
