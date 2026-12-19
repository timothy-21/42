import sys

"""
import sys,
sys.argv,
len(),
print(),
sum(),
list(),
round(),
dict.keys(),
dict.values(),
dict.update()
"""

"""
    Parse the command-line parameters to fill your inventory system.
        ->  Each parameter must fllow this format: <item_name>:<quantity>
        ->  Discard invalid parameters, with an error message.
            (invalid syntax, redundant parameters, etc.)
        ->  Place valid ones in a dictionary.
        ->  <quantity> stored as int
"""

"""
    ->  Display your inventory
    ->  Create and display all items that are part of your inventory
    ->  Print out the total quantity of all items in the inventory
    ->  Display for each item the quantity percentage it represents
        in the inventory
    ->  Report the most and least abundant items
        (choosing the first from the command line in case of a tie)
    ->  Finally, add a new item to your inventory and display it again
"""

"""
    Algorithm
        for arg in sys.argv[1:]
            splitted sys.argv.split(":")
            splitted len != 2
                print("Error - invalid parameter '{arg}')
                continue
            try:
                int(value)
            except Except as error:
                print("Quantity error for '{key}':", error)
"""

if __name__ == "__main__":
    inv: dict[str, int] = {}

    print("=== Inventory System Analysis ===")
    for arg in sys.argv[1:]:
        split: list[str] = arg.split(":")
        if len(split) != 2:
            print(f"Error - invalid parameter '{arg}'")
            continue
        if split[0] in inv:
            print(f"Redundant item '{split[0]}' - discarding")
            continue
        try:
            inv.update({split[0]: int(split[1])})
        except Exception as error:
            print(f"Quantity error for '{split[0]}':", error)

    total_items: int = sum(inv.values())
    most: str | None = None
    least: str | None = None

    print("Got inventory:", inv)
    print("Item list:", list(inv.keys()))
    print(f"Total quantity of the {len(inv)} items: {total_items}")

    for key in inv:
        print(f"Item sword represents "
              f"{round((inv[key] * 100) / total_items, 1)}%")
        if most is None or (inv[key] > inv[most]):
            most = key
        if least is None or (inv[key] < inv[least]):
            least = key

    if most and least:
        print(f"Item most abundant: {most} with quantity {inv[most]}")
        print(f"Item least abundant: {least} with quantity {inv[least]}")
    inv.update({"magic_item": 1})
    print("Updated inventory:", inv)
