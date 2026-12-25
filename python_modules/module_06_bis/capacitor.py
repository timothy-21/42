from ex3 import CreatureFactory, TransformCreatureFactory


if __name__ == "__main__":
    trans_factory: CreatureFactory = TransformCreatureFactory()
    base = trans_factory.create_base()
    evolved = trans_factory.create_evolved()

    print("Testing Creature with transform capability")
    print("base:")
    base.describe()
    base.attack()
    base.transform()
    base.attack()
    base.revert()
    print("evolved:")
    evolved.describe()
    evolved.attack()
    evolved.transform()
    evolved.attack()
    evolved.revert()
