// Самостоятельная работа 2. Общие слова
#include <cctype>
#include <iostream>
#include <sstream>
#include <string>
#include <unordered_set>
#ifdef _WIN32
#include <windows.h>
#endif

// Нижний регистр для латиницы и кириллицы в UTF-8
std::string toLower(std::string s) {
    for (size_t i = 0; i < s.size(); ++i) {
        unsigned char c = s[i];
        if (c < 128) {
            s[i] = static_cast<char>(std::tolower(c));
        } else if (c == 0xD0 && i + 1 < s.size()) {
            unsigned char next = s[i + 1];
            if (next >= 0x90 && next <= 0x9F) { // А-П
                s[i + 1] = static_cast<char>(next + 0x20);
            } else if (next >= 0xA0 && next <= 0xAF) { // Р-Я
                s[i] = static_cast<char>(0xD1);
                s[i + 1] = static_cast<char>(next - 0x20);
            } else if (next == 0x81) { // Ё
                s[i] = static_cast<char>(0xD1);
                s[i + 1] = static_cast<char>(0x91);
            }
            ++i;
        }
    }
    return s;
}

// Убираем пунктуацию перед разбиением на слова
std::string clean(std::string s) {
    for (char &c : s) {
        if (std::ispunct(static_cast<unsigned char>(c)))
            c = ' ';
    }
    return toLower(s);
}

std::unordered_set<std::string> words(const std::string &text) {
    std::istringstream stream(clean(text));
    std::unordered_set<std::string> result;
    std::string word;
    while (stream >> word)
        result.insert(word);
    return result;
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); // русский текст в консоли
#endif
    auto first = words("Кот спит на окне. Пёс спит на полу.");
    auto second = words("Пёс смотрит в окно, а кот спит.");
    std::cout << "Общие слова: ";
    for (const auto &word : first) {
        if (second.count(word))
            std::cout << word << " ";
    }
    std::cout << "\n";
}
