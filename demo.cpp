#include <iostream>
#include <limits>
#include <string>

int main() {
    const unsigned int READ  = 1 << 0; // 0001 (1)
    const unsigned int WRITE = 1 << 1; // 0010 (2)
    const unsigned int EXEC  = 1 << 2; // 0100 (4)

    unsigned int mode = 0;

    mode |= READ | WRITE;
    std::cout << "Включены READ и WRITE, mode = " << mode << "\n";

    std::cout << "EXEC включен? " << ((mode & EXEC) != 0 ? "Да" : "Нет") << "\n";

    mode ^= EXEC;
    std::cout << "После XOR с EXEC, mode = " << mode << "\n";

    mode &= ~WRITE;
    std::cout << "После отключения WRITE, mode = " << mode << "\n";

    unsigned int val = 8; // 1000
    std::cout << "8 >> 1 = " << (val >> 1) << ", 8 << 1 = " << (val << 1) << "\n";

    int num = 0;
    std::cout << "\nВведите целое число: ";
    std::cin >> num;

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    std::string text;
    std::cout << "Введите строку: ";
    std::getline(std::cin, text);

    std::cout << "Итог -> число: " << num << ", строка: \"" << text << "\"\n";
    return 0;
}
