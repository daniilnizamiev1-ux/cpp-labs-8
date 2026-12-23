"""Задание 2. Уникальные IP-адреса."""


def unique_ips(ips: list[str]) -> list[str]:
    """Убрать дубликаты и отсортировать по числам октетов."""
    return sorted(set(ips), key=lambda ip: tuple(map(int, ip.split("."))))


def main() -> None:
    ips = [
        "192.168.1.1",
        "10.0.0.5",
        "192.168.1.1",
        "172.16.0.1",
        "10.0.0.5",
        "8.8.8.8",
    ]
    print("Уникальные IP:")
    for ip in unique_ips(ips):
        print(ip)


if __name__ == "__main__":
    main()
