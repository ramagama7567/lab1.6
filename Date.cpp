#include "Date.h"
#include <iostream>
#include <sstream>

using namespace std;

// ==========================================
// Реалізація методів вкладеного класу Triad
// ==========================================

bool Date::Triad::setSecond(int value) {
    if (value >= 1 && value <= 12) {
        second = value;
        return true;
    }
    return false;
}

bool Date::Triad::setThird(int value) {
    if (value >= 1 && value <= 31) {
        third = value;
        return true;
    }
    return false;
}

bool Date::Triad::Init(int f, int s, int t) {
    setFirst(f);
    // Якщо перевірку не пройдено, повертаємо false
    return setSecond(s) && setThird(t);
}

void Date::Triad::Read() {
    int f, s, t;
    do {
        cout << "Введіть дату (рік місяць день): ";
        cin >> f >> s >> t;
        if (!Init(f, s, t)) {
            cout << "Помилка: некоректні значення для дати! Спробуйте ще раз." << endl;
        }
    } while (!Init(f, s, t)); // Цикл працює, поки Init не поверне true
}

string Date::Triad::toString() const {
    stringstream sout;
    sout << "(" << first << ", " << second << ", " << third << ")";
    return sout.str();
}

void Date::Triad::Display() const {
    cout << toString() << endl;
}

bool Date::Triad::IsGreaterThan(const Triad& other) const {
    return (first > other.first) ||
        (first == other.first && second > other.second) ||
        (first == other.first && second == other.second && third > other.third);
}

bool Date::Triad::IsEqual(const Triad& other) const {
    return first == other.first && second == other.second && third == other.third;
}


// ==========================================
// Реалізація методів зовнішнього класу Date
// ==========================================

void Date::setTriad(Date::Triad value) {
    triad = value;
}

bool Date::Init(int year, int month, int day) {
    return triad.Init(year, month, day); // Делегування
}

void Date::Read() {
    triad.Read(); // Делегування
}

string Date::toString() const {
    return "Дата: " + triad.toString(); // Делегування
}

void Date::Display() const {
    cout << toString() << endl;
}

// Делегування операцій порівняння внутрішньому об'єкту
bool Date::isEqual(const Date& other) const { return triad.IsEqual(other.triad); }
bool Date::isNotEqual(const Date& other) const { return !isEqual(other); }
bool Date::isGreater(const Date& other) const { return triad.IsGreaterThan(other.triad); }
bool Date::isLess(const Date& other) const { return !isGreater(other) && !isEqual(other); }
bool Date::isGreaterOrEqual(const Date& other) const { return isGreater(other) || isEqual(other); }
bool Date::isLessOrEqual(const Date& other) const { return isLess(other) || isEqual(other); }