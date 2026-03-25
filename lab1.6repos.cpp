#include <iostream>
#include "Date.h"

#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

int main() {
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif

    cout << "--- Демонстрація створення поодиноких об'єктів ---" << endl;
    Date d1, d2;
    cout << "Введення першої дати (d1):" << endl;
    d1.Read();
    cout << "Введення другої дати (d2):" << endl;
    d2.Read();

    cout << "\n--- Виведення дат ---" << endl;
    d1.Display();
    d2.Display();

    cout << "\n--- Перевірка методів порівняння дат ---" << endl;
    if (d1.isGreater(d2)) cout << "d1 більша за d2 (d1 > d2)" << endl;
    if (d1.isLess(d2)) cout << "d1 менша за d2 (d1 < d2)" << endl;
    if (d1.isEqual(d2)) cout << "Дати рівні (d1 == d2)" << endl;
    if (d1.isNotEqual(d2)) cout << "Дати не рівні (d1 != d2)" << endl;
    if (d1.isGreaterOrEqual(d2)) cout << "d1 більша або рівна d2 (d1 >= d2)" << endl;
    if (d1.isLessOrEqual(d2)) cout << "d1 менша або рівна d2 (d1 <= d2)" << endl;

    cout << "\n--- Демонстрація масиву об'єктів ---" << endl;
    const int SIZE = 2;
    Date dateArray[SIZE];

    for (int i = 0; i < SIZE; i++) {
        cout << "\nЕлемент масиву [" << i << "]:" << endl;
        dateArray[i].Read();
    }

    cout << "\nРезультат виведення масиву:" << endl;
    for (int i = 0; i < SIZE; i++) {
        dateArray[i].Display();
    }

    return 0;
}