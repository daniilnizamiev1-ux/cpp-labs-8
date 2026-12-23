// Задание 2. Уникальные IP-адреса
#include <iostream>
#include <set>
#include <sstream>
#include <string>
#include <vector>
#ifdef _WIN32
#include <windows.h>
#endif

// Разбиваем адрес на числа, чтобы сортировать не как строки
std::vector<int> octets(const std::string &ip) {
    std::istringstream stream(ip);
    std::vector<int> result;
    std::string part;
    while (std::getline(stream, part, '.'))
        result.push_back(std::stoi(part));
    return result;
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); // русский текст в консоли
#endif
    std::vector<std::string> ips = {"192.168.1.1", "10.0.0.5", "192.168.1.1",
                                    "172.16.0.1",  "10.0.0.5", "8.8.8.8"};
    auto less = [](const std::string &a, const std::string &b) {
        return octets(a) < octets(b);
    };
    std::set<std::string, decltype(less)> unique(ips.begin(), ips.end(), less);

    std::cout << "Уникальные IP:\n";
    for (const auto &ip : unique)
        std::cout << ip << "\n";
}
