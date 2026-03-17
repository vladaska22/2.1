#include <iostream>
#include <cassert> // Для юнит-тестов
#include "Task.h"

using namespace std;

// Юнит-тест оформлен как функция
void RunUnitTests() {
    Task t;
    // Проверяем инициализацию
    assert(t.Init(5.0, 2.0) == true);

    // Проверяем формулу (5 * 2 = 10). Замени на ожидаемый результат своей формулы
    assert(t.Calculate() == 10.0);

    cout << "========== Юніт-тест успішно пройдено! ==========" << endl << endl;
}

int main() {
    setlocale(LC_ALL, "Ukrainian");

    // 1. Сначала программа сама себя тестирует
    RunUnitTests();

    // 2. Демонстрация ручного ввода
    Task obj;
    cout << "--- Створення об'єкта через Read() ---" << endl;
    obj.Read();
    obj.Display();
    cout << "Результат обчислення: " << obj.Calculate() << endl << endl;

    // 3. Демонстрация работы внешней функции makeTask()
    cout << "--- Створення об'єкта через зовнішню функцію makeTask(10.5, 3.0) ---" << endl;
    Task obj2 = makeTask(10.5, 3.0);
    obj2.Display();
    cout << "Результат обчислення: " << obj2.Calculate() << endl;

    return 0;
}