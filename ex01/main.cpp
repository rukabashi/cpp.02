#include <iostream>
#include "Fixed.hpp"

// PDF [cite: 206-227] に記載されている main.cpp
// 注: PDF [cite: 215] の "a Fixed(1234,43211);" は "a = Fixed(1234.4321f);" の誤植と解釈
int main(void) {
	
	Fixed		a;
	Fixed const	b( 10 );
	Fixed const	c( 42.42f );
	Fixed const	d( b );

	a = Fixed( 1234.4321f ); // [cite: 215, 235]

	std::cout << "a is " << a << std::endl;
	std::cout << "b is " << b << std::endl;
	std::cout << "c is " << c << std::endl;
	std::cout << "d is " << d << std::endl;

	std::cout << "a is " << a.toInt() << " as integer" << std::endl;
	std::cout << "b is " << b.toInt() << " as integer" << std::endl;
	std::cout << "c is " << c.toInt() << " as integer" << std::endl;
	std::cout << "d is " << d.toInt() << " as integer" << std::endl;

	return 0;
}