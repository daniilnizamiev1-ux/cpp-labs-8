// Задание 3. Генератор Фибоначчи
#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif

// Объект хранит состояние и выдаёт по одному числу (аналог yield)
class Fibonacci {
  public:
    long long next() {
        long long value = a_;
        a_ = b_;
        b_ += value;
        return value;
    }

  private:
    long long a_ = 0;
    long long b_ = 1;
};

int main() {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8); // русский текст в консоли
#endif
    Fibonacci fib;
    std::cout << "Первые 10 чисел Фибоначчи:\n";
    for (int i = 0; i < 10; ++i)
        std::cout << fib.next() << " ";
    std::cout << "\n";
}
