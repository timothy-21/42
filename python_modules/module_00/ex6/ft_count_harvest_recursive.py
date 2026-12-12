def helper(days: int) -> None:
    if (days <= 0):
        return
    helper(days - 1)
    print(f"Day {days}")


def ft_count_harvest_recursive() -> None:
    helper(int(input("Days until harvest: ")))
    print("Harvest time!")
