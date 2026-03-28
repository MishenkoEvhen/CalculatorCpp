#include <iostream>

float numOne;
float numTwo;
char action;
float result;

int main()
{
    while (true) {
        setlocale(LC_ALL, "Russian");

        std::cout << "Эта программа калькулятор на языке C++ \n";

        std::cout << "Введите первое число ниже \n";
        std::cin >> numOne;

        std::cout << "Введите второе число ниже \n";
        std::cin >> numTwo;

        std::cout << "Введите знак действия(+,-,*,/)\n";
        std::cin >> action;

        switch (action)
        {
        case '+':
            result = numOne + numTwo;
            break;

        case '-':
            result = numOne - numTwo;
            break;

        case '*':
            result = numOne * numTwo;
            break;

        case '/':
            if (numTwo == 0)
            {
                std::cout << "Нельзя делить на 0\n";
                continue;
            }
            result = numOne / numTwo;
            break;

        default:
            std::cout << "Неизвестное математическое действие!\n";
            continue;
        }

        std::cout << "Результат: " << result << "\n";
    }
}