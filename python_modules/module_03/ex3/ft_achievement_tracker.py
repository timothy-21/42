import random

"""
len(), print(), import random, random.*, set(), set.union(),
set.intersection(), set.difference()
"""

"""
    number of achievements
        random number of achievements to give
    randomly choose, number of achievements
"""


def gen_player_achievements(list_of_achievements: list[str]) -> set[str]:
    number_of_achievements: int = random.randint(1, len(list_of_achievements))
    return set(random.sample(list_of_achievements, number_of_achievements))


if __name__ == "__main__":
    list_of_achievements:   list[str] = [
        'Crafting Genius', 'Strategist', 'World Savior',
        'Speed Runner', 'Survivor', 'Masterq Explorer',
        'Treasure Hunter', 'Unstoppable', 'First Steps',
        'Collector Supreme', 'Untouchable', 'Sharp Mind',
        'Boss Slayer', 'Hidden Path Finder'
    ]
    alice: set[str] | None = None
    bob: set[str] | None = None
    charlie: set[str] | None = None
    dylan: set[str] | None = None

    print("=== Achievement Tracker System ===")

    alice = gen_player_achievements(list_of_achievements)
    bob = gen_player_achievements(list_of_achievements)
    charlie = gen_player_achievements(list_of_achievements)
    dylan = gen_player_achievements(list_of_achievements)

    print("Player Alice:", alice)
    print("Player Bob:", bob)
    print("Player Charlie:", charlie)
    print("Player Dylan:", dylan)

    print("All distinct achievements:", alice | bob | charlie | dylan)
    print("")
    print("Common achievements:", alice & bob & charlie & dylan)
    print("")
    print("Only Alice has:", alice - bob - charlie - dylan)
    print("Only Bob has:", bob - alice - charlie - dylan)
    print("Only Charlie has:", charlie - alice - bob - dylan)
    print("Only Dylan has:", dylan - alice - bob - charlie)
    print("")
    print("Alice is missing:", set(list_of_achievements) - alice)
    print("Bob is missing:", set(list_of_achievements) - bob)
    print("Charlie is missing:", set(list_of_achievements) - charlie)
    print("Dylan is missing:", set(list_of_achievements) - dylan)
