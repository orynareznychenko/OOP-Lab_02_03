#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class LongLong {
private:
    long high; // Старша частина
    long low;  // Молодша частина (за умовою тип long)

public:
    // Конструктори та деструктор
    LongLong();
    LongLong(long h, long l);
    LongLong(const LongLong& other);
    ~LongLong();

    // Методи доступу
    long getHigh() const;
    long getLow() const;
    void setHigh(long h);
    void setLow(long l);

    // Присвоєння та приведення типу (Методи класу)
    LongLong& operator=(const LongLong& other);
    operator string() const;

    // Інкремент та декремент (Методи класу)
    // Префіксні модифікують старшу частину (high), постфіксні - молодшу (low)
    LongLong& operator++();
    LongLong& operator--();
    LongLong operator++(int);
    LongLong operator--(int);

    // Арифметичні операції (Зовнішні дружні функції)
    friend LongLong operator+(const LongLong& a, const LongLong& b);
    friend LongLong operator*(const LongLong& a, const LongLong& b);

    // Операції порівняння (Зовнішні дружні функції)
    friend bool operator<(const LongLong& a, const LongLong& b);
    friend bool operator>=(const LongLong& a, const LongLong& b);
    friend bool operator>(const LongLong& a, const LongLong& b);

    // Введення/Виведення (Зовнішні дружні функції)
    friend ostream& operator<<(ostream& out, const LongLong& obj);
    friend istream& operator>>(istream& in, LongLong& obj);
};

// Допоміжний клас для демонстрації #pragma pack(1)
#pragma pack(push, 1)
class LongLongPacked {
    long high;
    long low;
};
#pragma pack(pop)