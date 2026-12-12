"""
    The garden coordinator needs to track seed
        with precise data types
        displaying information about different
            seed types and quantities

    f(seed_type: str, quantity: int, unit: str) -> None

    >>> ft_seed_inventory("tomato", 15, "packets")
    Tomato seeds: 15 packets available
    >>> ft_seed_inventory("carrot", 8, "grams")
    Carrot seeds: 8 grams total
    >>> ft_seed_inventory("lettuce", 12, "area")
    Lettuce seeds: covers 12 square meters
"""


def ft_seed_inventory(seed_type: str, quantity: int, unit: str) -> None:
    unit_text:  str = "Unknown unit type"
    if unit == "packets":
        unit_text = "packets available"
    elif unit == "grams":
        unit_text = "grams total"
    elif unit == "area":
        unit_text = f"covers {quantity} square meters"
    if unit_text == "Unknown unit type":
        print(unit_text)
    elif unit == "area":
        print(f"{seed_type.capitalize()} seeds: {unit_text}")
    else:
        print(f"{seed_type.capitalize()} seeds: {quantity} {unit_text}")
