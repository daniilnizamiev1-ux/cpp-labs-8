"""Самостоятельная работа 2. Общие слова двух текстов."""

import re


def words(text: str) -> set[str]:
    return set(re.findall(r"\w+", text.lower()))


def main() -> None:
    first = "Кот спит на окне. Пёс спит на полу."
    second = "Пёс смотрит в окно, а кот спит."
    print(f"Общие слова: {sorted(words(first) & words(second))}")


if __name__ == "__main__":
    main()
