from ex3 import CreatureFactory, FlameFactory, TransformCreatureFactory
from ex4 import BattleStrategy, NormalStrategy, AggresiveStrategy


def battle(opponents: list[tuple[CreatureFactory, BattleStrategy]]) -> None:
    for x in range(0, len(opponents)):
        entity_one_strategy = opponents[x][1]
        entity_one = opponents[x][0].create_base()
        for y in range(x + 1, len(opponents)):
            try:
                entity_two_strategy = opponents[y][1]
                entity_two = opponents[y][0].create_base()

                print(f"[  ({type(entity_one).__name__}+"
                      f"{type(entity_one_strategy).__name__})", end="")
                print(", ", end="")
                print(f"({type(entity_two).__name__}+"
                      f"{type(entity_two_strategy).__name__})  ]")
                print("*** Tournament ***")
                print("2 opponents involved")
                print("")
                print("* Battle *")
                entity_one.describe()
                print("vs.")
                entity_two.describe()
                print("now fight!")
                entity_one_strategy.act(entity_one)
                entity_two_strategy.act(entity_two)
                print("")
            except Exception as error:
                print(f"Battle error, aborting tournament: {error}")


if __name__ == "__main__":
    flame_factory = FlameFactory()
    trans_factory = TransformCreatureFactory()

    print("Tournament 0 (basic)")
    battle([(flame_factory, NormalStrategy()),
            (trans_factory, AggresiveStrategy())])

    print("Tournament 1 (error)")
    battle([(trans_factory, AggresiveStrategy()),
            (flame_factory, AggresiveStrategy())])
