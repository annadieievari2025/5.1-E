#pragma once
#include "Object.h"
#include <string>

class Fraction : public Object {
private:
    long integerPart;
    unsigned short fractionalPart;

    void validate();

public:
    // Конструктори
    Fraction();
    Fraction(long integerPart, unsigned short fractionalPart);
    Fraction(const std::string& str); // ініціалізація рядком
    Fraction(const Fraction& other);

    // Деструктор
    ~Fraction();

    // Методи доступу
    long getIntegerPart() const;
    unsigned short getFractionalPart() const;

    void setIntegerPart(long value);
    void setFractionalPart(unsigned short value);

    // Основні методи
    void Init(long integerPart, unsigned short fractionalPart);
    void Read();
    void Display() const;
    std::string toString() const;

    // Оператори
    Fraction& operator=(const Fraction& other);

    // арифметика
    Fraction& operator+=(const Fraction& other);
    Fraction& operator*=(const Fraction& other);

    // інкремент / декремент
    Fraction& operator++();    // префікс
    Fraction operator++(int);  // постфікс
    Fraction& operator--();
    Fraction operator--(int);

    // приведення до string
    operator std::string() const;

    // друзі
    friend std::ostream& operator<<(std::ostream& out, const Fraction& f);
    friend std::istream& operator>>(std::istream& in, Fraction& f);

    friend Fraction operator+(Fraction a, const Fraction& b);
    friend Fraction operator*(Fraction a, const Fraction& b);
};