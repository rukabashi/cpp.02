#include "Fixed.hpp"

// --- OCF (ex00) ---
// (コンストラクタ/デストラクタの std::cout は ex01 の出力要件 [cite: 230-249] のため残します)

Fixed::Fixed(void) : _value(0) {
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(Fixed const &src) {
	std::cout << "Copy constructor called" << std::endl;
	*this = src;
}

Fixed &Fixed::operator=(Fixed const &rhs) {
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &rhs) {
		this->_value = rhs.getRawBits();
	}
	return *this;
}

Fixed::~Fixed(void) {
	std::cout << "Destructor called" << std::endl;
}

// --- ex00 Member Functions ---

int Fixed::getRawBits(void) const {
	// ex01 では getRawBits の cout は不要
	return this->_value;
}

void Fixed::setRawBits(int const raw) {
	this->_value = raw;
}

// --- ex01 New Constructors ---

Fixed::Fixed(int const intNum) {
	std::cout << "Int constructor called" << std::endl;
	// 整数を小数ビット分左にシフトして固定小数点値に変換
	this->_value = intNum << this->_fractionalBits;
}

Fixed::Fixed(float const floatNum) {
	std::cout << "Float constructor called" << std::endl;
	// 浮動小数点数に (1 << 8) を掛け、丸めて整数に格納 [cite: 191]
	this->_value = (int)roundf(floatNum * (1 << this->_fractionalBits));
}

// --- ex01 New Member Functions ---

float Fixed::toFloat(void) const {
	// 固定小数点値を (1 << 8) で割って float に戻す
	return (float)this->_value / (float)(1 << this->_fractionalBits);
}

int Fixed::toInt(void) const {
	// 小数ビット分右にシフトして小数部を切り捨て
	return this->_value >> this->_fractionalBits;
}

// --- ex01 Stream Overload ---

std::ostream &operator<<(std::ostream &o, Fixed const &rhs) {
	// toFloat() を使って浮動小数点表現を出力 [cite: 203]
	o << rhs.toFloat();
	return o;
}