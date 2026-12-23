// Самостоятельная работа 1. Инвентарь
#include <iostream>
#include <map>
#include <string>
#ifdef _WIN32
#include <windows.h>
#endif

using Stock = std::map<std::string, int>;

void addItem(Stock &stock, const std::string &name, int count) {
    if (count > 0)
        stock[name] += count;
}

bool updateItem(Stock &stock, const std::string &name, int count) {
    auto it = stock.find(name);
    if (it == stock.end() || count < 0)
        return false;
    it->second = count;
    return true;
}

bool removeItem(Stock &stock, const std::string &name) { return stock.erase(name) > 0; }

void print(const std::string &title, const Stock &stock) {
    std::cout << title << "\n";
    for (const auto &[name, count] : stock)
        std::cout << name << ": " << count << "\n";
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); // русский текст в консоли
#endif
    Stock stock;
    addItem(stock, "яблоки", 10);
    addItem(stock, "бананы", 5);
    addItem(stock, "яблоки", 3);
    updateItem(stock, "бананы", 8);
    print("После добавления и обновления:", stock);
    removeItem(stock, "яблоки");
    print("После удаления:", stock);
}
