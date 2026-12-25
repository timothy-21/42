from abc import ABC, abstractmethod
from typing import Any

class Creature(ABC):
    def __init__(self, name: str, type: str) -> None:
        super().__init__()
        self.name = name
        self.type = type

    @abstractmethod
    def attack(self) -> None:
        pass

    def describe(self) -> None:
        print(f"{self.name} is a {self.type} type Creature")
        pass


class TransformCapability(ABC):
    def __init__(self) -> None:
        self.transformed: bool = False

    @abstractmethod
    def transform(self) -> None:
        pass

    @abstractmethod
    def revert(self) -> None:
        pass


class Flameling(Creature):
    def __init__(self) -> None:
        super().__init__(type(self).__name__, "Fire")

    def attack(self) -> None:
        print("Flameling uses Ember!")


class Pyrodon(Creature):
    def __init__(self) -> None:
        super().__init__(type(self).__name__, "Fire/Flying")

    def attack(self) -> None:
        print("Pyrodon uses Flamethrower!")


class Shiftling(Creature, TransformCapability):
    def __init__(self) -> None:
        super().__init__(type(self).__name__, "Normal")

    def attack(self) -> None:
        if self.transformed:
            print(f"{type(self).__name__} performs a boosted strike!")
            return
        print(f"{type(self).__name__} attacks normally.")

    def transform(self) -> None:
        if self.transformed:
            print("[WARN] Shiftling is already transformed.")
            return
        self.transformed = True
        print("Shiftling shifts into a sharper form!")

    def revert(self) -> None:
        if not self.transformed:
            print("[WARN] Shiftling is already on its base form")
            return
        self.transformed = False
        print("Shiftling returns to normal.")
        pass


class Morphagon(Creature, TransformCapability):
    def __init__(self) -> None:
        super().__init__(type(self).__name__, "Normal/Dragon")

    def attack(self) -> None:
        if self.transformed:
            print(f"{type(self).__name__} unleashes a devastating"
                  "morph strike!")
            return
        print(f"{type(self).__name__} attacks normally.")

    def transform(self) -> None:
        if self.transformed:
            print("[WARN] Morphagon is already transformed.")
            return
        self.transformed = True
        print("Morphagon morphs into a dragonic battle form!")

    def revert(self) -> None:
        if not self.transformed:
            print("[WARN] Morphagon is already on its base form")
            return
        self.transformed = False
        print("Morphagon stabilizes its form.")


class CreatureFactory(ABC):
    @abstractmethod
    def create_base(self) -> Any:
        pass

    @abstractmethod
    def create_evolved(self) -> Any:
        pass


class FlameFactory(CreatureFactory):
    def create_base(self) -> Flameling:
        return Flameling()

    def create_evolved(self) -> Pyrodon:
        return Pyrodon()


class TransformCreatureFactory(CreatureFactory):
    def create_base(self) -> Shiftling:
        return Shiftling()

    def create_evolved(self) -> Morphagon:
        return Morphagon()
