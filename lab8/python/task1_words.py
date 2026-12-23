"""Задание 1. Самое частое слово в тексте."""

import re
from collections import Counter


def count_words(text: str) -> Counter[str]:
    """Посчитать слова без учёта регистра и пунктуации."""
    return Counter(re.findall(r"\w+", text.lower()))


def main() -> None:
    text = "Python это круто. Python прост. Python мощен!"
    frequency = count_words(text)
    word, count = frequency.most_common(1)[0]
    print(f"Словарь частот: {dict(frequency)}")
    print(f"Самое частое: {word} (раз: {count})")


if __name__ == "__main__":
    main()
