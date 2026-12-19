Программа — универсальный установщик Python-пакетов для Windows:

Запрашивает подтверждение (Enter).
Выводит сообщение о начале установки.
Последовательно выполняет python -m pip install для пакетов numpy, scipy, sympy, opencv-python.
Сообщает о завершении.

Технически: wmain() для Unicode, setlocale для кириллицы, system() запускает cmd.exe и вызывает python -m pip, std::cin.get() — пауза.

Краткое руководство по управлению
Запуск:
Сохранить как installer.cpp.
Скомпилировать: g++ -o installer.exe installer.cpp -municode
Запустить installer.exe, нажать Enter.

Управление пакетами:
Добавить: system("python -m pip install имя_пакета");

Удалить: убрать или закомментировать строку (//)

Версия: python -m pip install numpy==1.26.0

Обновить: python -m pip install --upgrade numpy

Из файла: python -m pip install -r requirements.txt

Полезные команды pip:

Команда	Назначение
python -m pip install пакет	Установить
python -m pip uninstall пакет	Удалить
python -m pip list	Список пакетов
python -m pip freeze > requirements.txt	Сохранить список
Настройка установщика:

Логирование: system("python -m pip install пакет >> install.log 2>&1")

Тихий режим: добавить -q

Проверка ошибок: if (system("...") != 0) std::wcout << L"Ошибка!";

Если python не найден: проверить python --version; при необходимости заменить python на py или установить Python с галочкой «Add Python to PATH».
