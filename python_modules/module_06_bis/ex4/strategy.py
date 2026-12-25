from abc import ABC, abstractmethod
from ex3.creatures import Creature, TransformCapability


class InvalidCombination(Exception):
    pass


class BattleStrategy(ABC):
    @abstractmethod
    def is_valid(self, entity: Creature) -> bool:
        pass

    @abstractmethod
    def act(self, entity: Creature) -> None:
        pass


class NormalStrategy(BattleStrategy):
    def is_valid(self, entity: Creature) -> bool:
        return isinstance(entity, Creature)

    def act(self, entity: Creature) -> None:
        if not self.is_valid(entity):
            raise InvalidCombination("Invalid Creature "
                                     f"'{type(entity).__name__}'"
                                     " for this normal strategy")
        entity.attack()


class AggresiveStrategy(BattleStrategy):
    def is_valid(self, entity: Creature) -> bool:
        return isinstance(entity, Creature)\
            and isinstance(entity, TransformCapability)

    def act(self, entity: Creature) -> None:
        if not self.is_valid(entity):
            raise InvalidCombination("Invalid Creature "
                                     f"'{type(entity).__name__}'"
                                     " for this aggresive strategy")
        if not isinstance(entity, TransformCapability):
            raise InvalidCombination("Invalid Creature "
                                     f"'{type(entity).__name__}'"
                                     " for this aggresive strategy")
        entity.transform()
        entity.attack()
        entity.revert()
