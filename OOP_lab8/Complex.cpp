#include "Complex.h"

Complex::Complex(double r, double i) : real(r), imaginary(i) {}

double Complex::getModule() const {
    return sqrt(this->real * this->real + this->imaginary * this->imaginary);
}

Complex Complex::operator+(const Complex& other) const {
    return Complex(this->real + other.real, this->imaginary + other.imaginary);
}

Complex Complex::operator-(const Complex& other) const {
    return Complex(this->real - other.real, this->imaginary - other.imaginary);
}

Complex Complex::operator*(const Complex& other) const {
    double newReal = this->real * other.real - this->imaginary * other.imaginary;
    double newImaginary = this->real * other.imaginary + this->imaginary * other.real;
    return Complex(newReal, newImaginary);
}

Complex Complex::operator/(const Complex& other) const {
    double newReal = (this->real * other.real + this->imaginary * other.imaginary) / (other.real * other.real + other.imaginary * other.imaginary);
    double newImaginary = (this->imaginary * other.real - this->real * other.imaginary) / (other.real * other.real + other.imaginary * other.imaginary);
    return Complex(newReal, newImaginary);
}

bool Complex::operator == (const Complex& other) const {
    return this->getModule() == other.getModule();
}

bool Complex::operator != (const Complex& other) const {
    return this->getModule() != other.getModule();
}

bool Complex::operator > (const Complex& other) const {
    return this->getModule() > other.getModule();
}

bool Complex::operator < (const Complex& other) const {
    return this->getModule() < other.getModule();
}

Complex& Complex::operator++() {
    ++this->real;
    return *this;
}

Complex& Complex::operator--() {
    --this->real;
    return *this;
}

Complex Complex::operator++(int) {
    Complex temp = *this;
    ++this->real;
    return temp;
}

Complex Complex::operator--(int) {
    Complex temp = *this;
    --this->real;
    return temp;
}

Complex& Complex::operator=(const Complex& other) {
    if (this != &other) {
        this->real = other.real;
        this->imaginary = other.imaginary;
    }
    return *this;
}

std::ostream& operator<<(std::ostream& out, const Complex& c) {
    if (c.imaginary == 0) {
        out << c.real;
    }
    else if (c.real == 0) {
        if (c.imaginary == 1) {
            out << "i";
        }
        else if (c.imaginary == -1) {
            out << "-i";
        }
        else {
            out << c.imaginary << "i";
        }
    }
    else {
        out << c.real;
        if (c.imaginary > 0) {
            out << "+";
        }
        else {
            out << "-";
        }

        if (abs(c.imaginary) == 1) {
            out << "i";
        }
        else {
            out << abs(c.imaginary) << "i";
        }
    }
    return out;
}

std::istream& operator>>(std::istream& in, Complex& complex) {
    in >> complex.real;
    in >> complex.imaginary;
    return in;
}