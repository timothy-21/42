from ex3 import CreatureFactory, FlameFactory, TransformCreatureFactory


def test_factory(factory: CreatureFactory) -> None:
    base = factory.create_base()
    evolved = factory.create_evolved()

    print("Testing factory")
    base.describe()
    base.attack()
    evolved.describe()
    evolved.attack()


def battle_factory(f1: CreatureFactory, f2: CreatureFactory) -> None:
    f1_base = f1.create_base()
    f2_base = f2.create_base()

    print("Testing battle")
    f1_base.describe()
    print("vs.")
    f2_base.describe()
    print("fight!")
    f1_base.attack()
    f2_base.attack()


if __name__ == "__main__":
    flame_factory = FlameFactory()
    trans_factory = TransformCreatureFactory()

    test_factory(flame_factory)
    print("")
    test_factory(trans_factory)
    print("")
    battle_factory(flame_factory, trans_factory)
