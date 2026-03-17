#include "Task.h"
#include <iostream>

using namespace std;

bool Task::SetFirst(double value) {
    // Если в варианте есть ограничения (например, число > 0), добавь if
    first = value;
    return true;
}

bool Task::SetSecond(double value) {
    // Если в варианте есть ограничения, добавь if
    second = value;
    return true;
}

bool Task::Init(double f, double s) {
    // Проверка аргументов через сеттеры, которую нельзя обойти
    return SetFirst(f) && SetSecond(s);
}

void Task::Read() {
    double f, s;
    do {
        cout << "Введіть first =  ";
        cin >> f;
        cout << "Введіть second =  ";
        cin >> s;
    } while (!Init(f, s));
}

void Task::Display() const {
    cout << "first = " << first << ", second = " << second << endl;
}

double Task::Calculate() const {
    // ЗДЕСЬ ДОЛЖНА БЫТЬ ФОРМУЛА ИЗ ТВОЕГО ВАРИАНТА
    // Пока для примера стоит умножение
    return first * second; 
}

// Реализация внешней функции
Task makeTask(double f, double s) {
    Task t;
    if (!t.Init(f, s)) {
        cout << "Помилкові аргументи!" << endl;
    }
    return t;
}