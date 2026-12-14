"""
    Class objects supports two kinds of operation
    >   attribute references (obj.name)
    >   instantiation

    Instance Objects
    >   Only operations understood by instance objects are
        attribute references.
        >   data attributes
        >   methods

"""


class Mapping:
    def __init__(self, iterable):
        self.items_list = []
        self.__update(iterable)

    def update(self, iterable):
        for item in iterable:
            self.items_list.append(item)

    __update = update

class MappingSubclass(Mapping):
    
    def update(self, keys, values):
        for item in zip(keys, values):
            self.items_list.append(item)

map = MappingSubclass(["hello"])

map.update(["hello"], ["world"])

print(map.items_list)


