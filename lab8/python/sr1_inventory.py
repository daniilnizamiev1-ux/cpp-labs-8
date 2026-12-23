"""Самостоятельная работа 1. Инвентарь."""


def add_item(stock: dict[str, int], name: str, count: int) -> None:
    if count > 0:
        stock[name] = stock.get(name, 0) + count


def update_item(stock: dict[str, int], name: str, count: int) -> bool:
    if name not in stock or count < 0:
        return False
    stock[name] = count
    return True


def remove_item(stock: dict[str, int], name: str) -> bool:
    return stock.pop(name, None) is not None


def main() -> None:
    stock: dict[str, int] = {}
    add_item(stock, "яблоки", 10)
    add_item(stock, "бананы", 5)
    add_item(stock, "яблоки", 3)
    update_item(stock, "бананы", 8)
    print(f"После добавления и обновления: {stock}")
    remove_item(stock, "яблоки")
    print(f"После удаления: {stock}")


if __name__ == "__main__":
    main()
