#include "calcul.h"
#include <iostream>
#include <Windows.h>

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    double a, b, result;
    char operation;

    std::cout << "Введите число символ число(например 5 + 9): ";

    if (!(std::cin >> a >> operation >> b))
    {
        std::cout << "Ошибка ввода\n";
        return 1;
    }

    if (operation == '+')
    {
        std::cout << "Равно: " << Plus(a, b) << "\n";
    }
    else if (operation == '-')
    {
        std::cout << "Равно: " << Munis(a, b) << "\n";
    }
    else if (operation == '*')
    {
        std::cout << "Равно: " << Multi(a, b) << "\n";
    }
    else if (operation == '/')
    {
        if (Delen(a, b, result)) {
            std::cout << "Равно: " << result << "\n";
        }
        else
        {
            std::cout << "Ошибка: деление на ноль\n";
            return 2;
        }
    }
    else
    {
        std::cout << "Ошибка: неизвестная операция (только + - * /)\n";
        return 3;
    }

    return 0;
}
