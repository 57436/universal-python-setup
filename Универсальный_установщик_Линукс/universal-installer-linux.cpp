#include <iostream>
#include <cstdlib>

int main()
{
    setlocale(LC_ALL, "");

    std::cout << "Согласны ли вы начать установку? Нажмите Enter для продолжения." << std::endl;
    std::cin.get();

    std::cout << "Начало установки... Подождите." << std::endl;

    // Создаём виртуальное окружение (обходит PEP 668)
    if (std::system("python3 -m venv venv") != 0) {
        std::cout << "Ошибка создания venv. Установите python3-venv." << std::endl;
        return 1;
    }

    const char* pkgs[] = {"numpy", "scipy", "sympy", "opencv-python"};
    for (const char* p : pkgs) {
        std::string cmd = std::string("./venv/bin/python -m pip install ") + p;
        if (std::system(cmd.c_str()) != 0)
            std::cout << "Ошибка установки: " << p << std::endl;
    }

    std::cout << "Установка завершена! Приятного использования программы!" << std::endl;
    return 0;
}
