from random import randint

"""
import random,
random.*,
print(),
len(),
sum(),
round()
"""

"""
List
Dictionary
"""

"""
    Python Dictionary Comprehension

"""

"""
    Create a list of player names
        ->  Some are capitialized
            Some aren't
        ->  Build two list comprehensions
            ->  First one creates a new list
                with all names capitalized
            ->  Second one creates a new list
                with only the capitalized names
                from the initial list
"""

"""
    Create a dictionary from this full capitalized list
    <Names>: <randint>
    First dict from (capped_list)
    Second dict with scores higher than avg
"""

if __name__ == "__main__":
    names: list[str] = [
        'Alice', 'bob', 'Charlie', 'dylan',
        'Emma', 'Gregory', 'john', 'kevin', 'Liam'
        ]
    capped: list[str] = [n.capitalize() for n in names]
    init_capped: list[str] = [n for n in names if n.istitle()]
    print("=== Game Data Alchemist ===\n")
    print("Initial list of players:", names)
    print("New list with all names capitalized:", capped)
    print("New list of capitalized names only:", init_capped)
    print("")
    scores: dict[str, int] = {n: randint(0, 1000) for n in capped}
    print("Score dict:", scores)
    scores_total: int = sum(scores[key] for key in scores)
    avg: float = round(scores_total / len(scores), 2)
    print("Score average is", avg)
    print("High scores:",
          {key: scores[key] for key in scores if scores[key] > avg})
