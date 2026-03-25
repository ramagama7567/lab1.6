#pragma once
#include <string>

class Date {
public:
    // Вкладений клас
    class Triad {
    private:
        int first;  // Рік
        int second; // Місяць
        int third;  // День

    public:
        int getFirst() const { return first; }
        int getSecond() const { return second; }
        int getThird() const { return third; }

        void setFirst(int value) { first = value; }
        // Методи з перевіркою коректності
        bool setSecond(int value);
        bool setThird(int value);

        bool Init(int f, int s, int t);
        void Read();
        void Display() const;
        std::string toString() const;

        bool IsGreaterThan(const Triad& other) const;
        bool IsEqual(const Triad& other) const;
    };

private:
    Triad triad; // Поле вкладеного класу

public:
    Date::Triad getTriad() const { return triad; }
    void setTriad(Date::Triad value);

    bool Init(int year, int month, int day);
    void Read();
    void Display() const;
    std::string toString() const;

    // Методи порівняння дат
    bool isEqual(const Date& other) const;
    bool isNotEqual(const Date& other) const;
    bool isGreater(const Date& other) const;
    bool isLess(const Date& other) const;
    bool isGreaterOrEqual(const Date& other) const;
    bool isLessOrEqual(const Date& other) const;
};