#include "Fixed.hpp"

// --- OCF (std::cout を削除 ) ---
Fixed::Fixed(void) : _value(0) {}
Fixed::Fixed(Fixed const &src) { *this = src; }
Fixed::~Fixed(void) {}
Fixed &Fixed::operator=(Fixed const &rhs) {
	if (this != &rhs) {
		this->_value = rhs.getRawBits();
	}
	return *this;
}

// --- ex00/ex01 Functions ---
Fixed::Fixed(int const intNum) {
	this->_value = intNum << this->_fractionalBits;
}
Fixed::Fixed(float const floatNum) {
	this->_value = (int)roundf(floatNum * (1 << this->_fractionalBits));
}
int Fixed::getRawBits(void) const { return this->_value; }
void Fixed::setRawBits(int const raw) { this->_value = raw; }
float Fixed::toFloat(void) const {
	return (float)this->_value / (float)(1 << this->_fractionalBits);
}
int Fixed::toInt(void) const {
	return this->_value >> this->_fractionalBits;
}
std::ostream &operator<<(std::ostream &o, Fixed const &rhs) {
	o << rhs.toFloat();
	return o;
}

// --- ex02 Comparison Operators ---
bool Fixed::operator>(Fixed const &rhs) const { return this->_value > rhs.getRawBits(); }
bool Fixed::operator<(Fixed const &rhs) const { return this->_value < rhs.getRawBits(); }
bool Fixed::operator>=(Fixed const &rhs) const { return this->_value >= rhs.getRawBits(); }
bool Fixed::operator<=(Fixed const &rhs) const { return this->_value <= rhs.getRawBits(); }
bool Fixed::operator==(Fixed const &rhs) const { return this->_value == rhs.getRawBits(); }
bool Fixed::operator!=(Fixed const &rhs) const { return this->_value != rhs.getRawBits(); }

// --- ex02 Arithmetic Operators ---
// float に変換して計算し、Fixed に戻すのが安全
Fixed Fixed::operator+(Fixed const &rhs) const {
	return Fixed(this->toFloat() + rhs.toFloat());
}
Fixed Fixed::operator-(Fixed const &rhs) const {
	return Fixed(this->toFloat() - rhs.toFloat());
}
Fixed Fixed::operator*(Fixed const &rhs) const {
	return Fixed(this->toFloat() * rhs.toFloat());
}
Fixed Fixed::operator/(Fixed const &rhs) const {
	return Fixed(this->toFloat() / rhs.toFloat());
}

// --- ex02 Increment/Decrement Operators ---
// 最小の ε は、_value の 1
Fixed &Fixed::operator++(void) { // 前置
	this->_value++;
	return *this;
}
Fixed Fixed::operator++(int) { // 後置
	Fixed tmp(*this);
	this->_value++;
	return tmp;
}
Fixed &Fixed::operator--(void) { // 前置
	this->_value--;
	return *this;
}
Fixed Fixed::operator--(int) { // 後置
	Fixed tmp(*this);
	this->_value--;
	return tmp;
}

// --- ex02 Static Member Functions ---
Fixed &Fixed::min(Fixed &a, Fixed &b) {
	return (a < b) ? a : b;
}
Fixed const &Fixed::min(Fixed const &a, Fixed const &b) {
	return (a < b) ? a : b;
}
Fixed &Fixed::max(Fixed &a, Fixed &b) {
	return (a > b) ? a : b;
}
Fixed const &Fixed::max(Fixed const &a, Fixed const &b) {
	return (a > b) ? a : b;
}