"""Задание 3. Бесконечный генератор Фибоначчи."""

from collections.abc import Iterator
from itertools import islice


def fibonacci() -> Iterator[int]:
    a, b = 0, 1
    while True:
        yield a
        a, b = b, a + b


def main() -> None:
    print("Первые 10 чисел Фибоначчи:")
    print(*islice(fibonacci(), 10))


if __name__ == "__main__":
    main()
