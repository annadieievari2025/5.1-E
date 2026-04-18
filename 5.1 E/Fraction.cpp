#include "Fraction.h"
#include <iostream>
#include <sstream>
#include <stdexcept>

// --- приватний ---
void Fraction::validate() {
    if (fractionalPart > 9999)
        throw std::invalid_argument("Дробова частина некоректна!");
}

// --- конструктори ---
Fraction::Fraction() : integerPart(0), fractionalPart(0) {}

Fraction::Fraction(long i, unsigned short f) {
    Init(i, f);
}

Fraction::Fraction(const std::string& str) {
    std::stringstream ss(str);
    char dot;

    if (!(ss >> integerPart >> dot >> fractionalPart) || dot != '.')
        throw std::invalid_argument("Неправильний формат рядка!");

    validate();
}

Fraction::Fraction(const Fraction& other)
    : Object(other), integerPart(other.integerPart),
    fractionalPart(other.fractionalPart) {
}

Fraction::~Fraction() {}

// --- доступ ---
long Fraction::getIntegerPart() const { return integerPart; }
unsigned short Fraction::getFractionalPart() const { return fractionalPart; }

void Fraction::setIntegerPart(long value) {
    integerPart = value;
}

void Fraction::setFractionalPart(unsigned short value) {
    fractionalPart = value;
    validate();
}

// --- методи ---
void Fraction::Init(long i, unsigned short f) {
    integerPart = i;
    fractionalPart = f;
    validate();
}

void Fraction::Read() {
    std::cout << "Enter integer part: ";
    std::cin >> integerPart;
    std::cout << "Enter fractional part: ";
    std::cin >> fractionalPart;
    validate();
}

void Fraction::Display() const {
    std::cout << toString() << std::endl;
}

std::string Fraction::toString() const {
    std::stringstream ss;
    ss << integerPart << "." << fractionalPart;
    return ss.str();
}

// --- оператори ---
Fraction& Fraction::operator=(const Fraction& other) {
    if (this != &other) {
        integerPart = other.integerPart;
        fractionalPart = other.fractionalPart;
    }
    return *this;
}

Fraction& Fraction::operator+=(const Fraction& other) {
    integerPart += other.integerPart;
    fractionalPart += other.fractionalPart;

    if (fractionalPart >= 10000) {
        integerPart++;
        fractionalPart -= 10000;
    }
    return *this;
}

Fraction& Fraction::operator*=(const Fraction& other) {
    double a = integerPart + fractionalPart / 10000.0;
    double b = other.integerPart + other.fractionalPart / 10000.0;

    double res = a * b;

    integerPart = (long)res;
    fractionalPart = (res - integerPart) * 10000;

    return *this;
}

// --- інкремент ---
Fraction& Fraction::operator++() {
    integerPart++;
    return *this;
}

Fraction Fraction::operator++(int) {
    Fraction temp(*this);
    integerPart++;
    return temp;
}

Fraction& Fraction::operator--() {
    integerPart--;
    return *this;
}

Fraction Fraction::operator--(int) {
    Fraction temp(*this);
    integerPart--;
    return temp;
}

// --- приведення ---
Fraction::operator std::string() const {
    return toString();
}

// --- друзі ---
std::ostream& operator<<(std::ostream& out, const Fraction& f) {
    out << f.toString();
    return out;
}

std::istream& operator>>(std::istream& in, Fraction& f) {
    in >> f.integerPart >> f.fractionalPart;
    f.validate();
    return in;
}

Fraction operator+(Fraction a, const Fraction& b) {
    a += b;
    return a;
}

Fraction operator*(Fraction a, const Fraction& b) {
    a *= b;
    return a;
}