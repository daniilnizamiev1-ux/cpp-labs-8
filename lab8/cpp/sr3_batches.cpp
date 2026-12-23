// Самостоятельная работа 3. Разбиение на части
#include <algorithm>
#include <iostream>
#include <vector>
#ifdef _WIN32
#include <windows.h>
#endif

std::vector<std::vector<int>> makeBatches(const std::vector<int> &data, size_t size) {
    std::vector<std::vector<int>> result;
    if (size == 0)
        return result;
    for (size_t i = 0; i < data.size(); i += size) {
        size_t end = std::min(i + size, data.size());
        result.emplace_back(data.begin() + i, data.begin() + end);
    }
    return result;
}

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); // русский текст в консоли
#endif
    for (const auto &batch : makeBatches({1, 2, 3, 4, 5, 6, 7}, 3)) {
        for (int x : batch)
            std::cout << x << " ";
        std::cout << "\n";
    }
}
