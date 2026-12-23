// Задание 4, вариант 1. Телефонная книга
#include <iostream>
#include <map>
#include <string>
#ifdef _WIN32
#include <windows.h>
#endif

using Book = std::map<std::string, std::string>;

void addContact(Book &book, const std::string &name, const std::string &phone) {
    book[name] = phone;
}

std::string findContact(const Book &book, const std::string &name) {
    auto it = book.find(name);
    return it == book.end() ? "не найден" : it->second;
}

bool deleteContact(Book &book, const std::string &name) { return book.erase(name) > 0; }

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); // русский текст в консоли
#endif
    Book book;
    addContact(book, "Иван", "+7-900-111-22-33");
    addContact(book, "Мария", "+7-900-444-55-66");
    std::cout << "Иван: " << findContact(book, "Иван") << "\n";
    std::cout << "Пётр: " << findContact(book, "Пётр") << "\n";
    std::cout << "Иван удалён: " << (deleteContact(book, "Иван") ? "да" : "нет")
              << "\n";
    std::cout << "Пётр удалён: " << (deleteContact(book, "Пётр") ? "да" : "нет")
              << "\n";
    std::cout << "Контакты:\n";
    for (const auto &[name, phone] : book)
        std::cout << name << ": " << phone << "\n";
}
