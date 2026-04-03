#include <iostream>
#include "Complex.h"

int main() {
    Complex complex1(2.7, 4);
    Complex complex2(3, 7.4);

    std::cout << complex1 + complex2 << std::endl;
    std::cout << complex1 - complex2 << std::endl;
    std::cout << complex1 * complex2 << std::endl;
    std::cout << complex1 / complex2 << std::endl;

    std::cout << std::endl;

    std::cout << (complex1 == complex2) << std::endl;
    std::cout << (complex1 != complex2) << std::endl;
    std::cout << (complex1 < complex2) << std::endl;
    std::cout << (complex1 > complex2) << std::endl;

    std::cout << std::endl;

    std::cout << complex1++ << std::endl;
    std::cout << ++complex1 << std::endl;
    std::cout << complex2-- << std::endl;
    std::cout << --complex2 << std::endl;

    std::cout << std::endl;

    Complex complex3 = complex2;

    std::cout << complex3 << std::endl;

    std::cout << std::endl;

    std::cin >> complex3;

    std::cout << complex3 << std::endl;
}