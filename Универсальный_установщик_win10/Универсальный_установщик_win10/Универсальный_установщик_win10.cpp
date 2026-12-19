#include <iostream>
#include <windows.h>

int wmain()
{
    setlocale(LC_ALL, "Russian");

    // Подтверждение запуска
    std::wcout << L"Согласны ли вы начать установку? Нажмите Enter для продолжения." << std::endl;
    std::cin.get();

    std::wcout << L"Начало установки... Подождите." << std::endl;

    // Выполнение команд python -m pip install
    system("python -m pip install numpy");
    system("python -m pip install scipy");
    system("python -m pip install sympy");
    system("python -m pip install opencv-python");
    // Добавьте нужные вам команды python -m pip install

    std::wcout << L"Установка завершена! Приятного использования программы!" << std::endl;

    return 0;
}
