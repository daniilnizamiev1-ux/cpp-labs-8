"""Самостоятельная работа 3. Ленивое разбиение на части."""

from collections.abc import Iterable, Iterator
from itertools import islice
from typing import TypeVar

T = TypeVar("T")


def batch_generator(iterable: Iterable[T], size: int) -> Iterator[list[T]]:
    if size <= 0:
        raise ValueError("размер должен быть больше 0")
    iterator = iter(iterable)
    while batch := list(islice(iterator, size)):
        yield batch


def main() -> None:
    for batch in batch_generator([1, 2, 3, 4, 5, 6, 7], 3):
        print(batch)


if __name__ == "__main__":
    main()
