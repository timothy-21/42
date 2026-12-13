class Plant:
    def __init__(self, name: str, height: float, age: int):
        self.name: str = name
        self.height: float = height
        self.age: int = age

    def show(self):
        print(f"{self.name}: {self.height}cm, {self.age} days old")


if __name__ == "__main__":
    plants = [
            Plant("Rose", 25, 30),
            Plant("Sunflower", 80, 45),
            Plant("Cactus", 15, 120)
        ]

    print("=== Garden Plant Registry ===")
    for plant in plants:
        plant.show()
