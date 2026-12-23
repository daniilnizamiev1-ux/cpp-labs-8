"""Задание 4, вариант 1. Телефонная книга."""


def add_contact(book: dict[str, str], name: str, phone: str) -> None:
    book[name] = phone


def find_contact(book: dict[str, str], name: str) -> str:
    return book.get(name, "не найден")


def delete_contact(book: dict[str, str], name: str) -> bool:
    return book.pop(name, None) is not None


def main() -> None:
    book: dict[str, str] = {}
    add_contact(book, "Иван", "+7-900-111-22-33")
    add_contact(book, "Мария", "+7-900-444-55-66")
    print(f"Иван: {find_contact(book, 'Иван')}")
    print(f"Пётр: {find_contact(book, 'Пётр')}")
    print(f"Иван удалён: {'да' if delete_contact(book, 'Иван') else 'нет'}")
    print(f"Пётр удалён: {'да' if delete_contact(book, 'Пётр') else 'нет'}")
    print("Контакты:")
    for name, phone in sorted(book.items()):
        print(f"{name}: {phone}")


if __name__ == "__main__":
    main()
