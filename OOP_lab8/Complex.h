#pragma once
#include <iostream>

class Complex {
private:
    double real;
    double imaginary;
public:
    Complex(double r, double i);

    double getModule() const;

    Complex operator+(const Complex& other) const;

    Complex operator-(const Complex& other) const;

    Complex operator*(const Complex& other) const;

    Complex operator/(const Complex& other) const;

    bool operator == (const Complex& other) const;

    bool operator != (const Complex& other) const;

    bool operator > (const Complex& other) const;

    bool operator < (const Complex& other) const;

    Complex& operator++();

    Complex& operator--();

    Complex operator++(int);

    Complex operator--(int);

    Complex& operator=(const Complex& other);

    friend std::ostream& operator<<(std::ostream& out, const Complex& c);

    friend std::istream& operator>>(std::istream& in, Complex& complex);
};