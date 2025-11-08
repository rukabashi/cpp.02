#include <iostream>
#include "Fixed.hpp"

// PDF [cite: 271-287] に記載されている main.cpp
// 注: PDF [cite: 276] の "b(Fixed(5:05) Fixed(2));" は "b(Fixed(5.05f) * Fixed(2));" の誤植と解釈
int main(void) {
	
	Fixed a;
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) ); // [cite: 276, 295]

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << a << std::endl;

	std::cout << b << std::endl;

	std::cout << Fixed::max( a, b ) << std::endl;

	return 0;
}