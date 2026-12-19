from typing import Generator
import random

"""
    Generators

    This exercise requires the use of generators
        with yield keyword to create data streams
        on the fly.
        You must implement generator functions
        that produce values on-demand rather
        than storing everything in memory
"""

"""
next(),
range(),
len(),
print(),
import typing,
typing.Generator,
import random,
random.*
"""

"""
    gen_event() -> tuple(str, str)
    ->  picks a random name from a list of players
        and
        a random action from a list of actions
    ->  each time next() is called on this generator,
        it returns a new event tuple(name, action)

    Generator[YieldType, SendType, ReturnType]
"""

"""
    Generators
    ->	Functions that can pause and resume their execution
    ->	returns a generator object, which is an iterator
    ->	Functions only executes once it is iterated over
"""


def gen_event(names: list[str], actions: list[str]) -> Generator[
        tuple[str, str], None, None]:
    while True:
        yield (random.choice(names), random.choice(actions))


"""
    consume_event()

    takes a list
    randomly picks one of its element
    removes it from the list, and yields it
    until the list is empty
"""


def consume_event(events: list[tuple[str, str]] | None) -> Generator[
        tuple[str, str], None, None]:
    while events:
        remove_index: int = random.randrange(0, len(events))
        removed: tuple[str, str] = events[remove_index]
        del events[remove_index]
        yield removed


if __name__ == "__main__":
    names: list[str] = ["alice", "bob", "charlie", "dylan"]
    actions: list[str] = [
        "run", "eat", "sleep", "swim", "use",
        "grab", "move", "climb", "release"
    ]
    generator: Generator[
        tuple[str, str],
        None,
        None
    ] = gen_event(names, actions)
    print("=== Game Data Stream Processor ===")

    #   Loop through 1000 times
    for i in range(1000):
        event: tuple[str, str] = next(generator)
        print(f"Event {i}: Player {event[0]} did action {event[1]}")

    #   Creating list of 10 tuples
    ten_tuples: list[
        tuple[str, str]
    ] = [next(generator) for _ in range(10)]
    print("Built list of 10 events:", ten_tuples)

    #   Randomly remove one element from list
    for consumed in consume_event(ten_tuples):
        print("Got event from list:", consumed)
        print("Remains in list:", ten_tuples)
