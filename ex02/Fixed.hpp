#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <cmath>

class Fixed {

private:
	int					_value;
	static const int	_fractionalBits = 8;

public:
	// --- OCF (ex00) ---
	Fixed(void);
	Fixed(Fixed const &src);
	Fixed &operator=(Fixed const &rhs);
	~Fixed(void);

	// --- ex01 Constructors & Functions ---
	Fixed(int const intNum);
	Fixed(float const floatNum);
	int		getRawBits(void) const;
	void	setRawBits(int const raw);
	float	toFloat(void) const;
	int		toInt(void) const;

	// --- ex02 Comparison Operators [cite: 260] ---
	bool	operator>(Fixed const &rhs) const;
	bool	operator<(Fixed const &rhs) const;
	bool	operator>=(Fixed const &rhs) const;
	bool	operator<=(Fixed const &rhs) const;
	bool	operator==(Fixed const &rhs) const;
	bool	operator!=(Fixed const &rhs) const;

	// --- ex02 Arithmetic Operators [cite: 261] ---
	Fixed	operator+(Fixed const &rhs) const;
	Fixed	operator-(Fixed const &rhs) const;
	Fixed	operator*(Fixed const &rhs) const;
	Fixed	operator/(Fixed const &rhs) const;

	// --- ex02 Increment/Decrement Operators [cite: 262] ---
	Fixed	&operator++(void); // Pre-increment
	Fixed	operator++(int);   // Post-increment
	Fixed	&operator--(void); // Pre-decrement
	Fixed	operator--(int);   // Post-decrement

	// --- ex02 Static Member Functions [cite: 263-267] ---
	static Fixed		&min(Fixed &a, Fixed &b);
	static Fixed const	&min(Fixed const &a, Fixed const &b);
	static Fixed		&max(Fixed &a, Fixed &b);
	static Fixed const	&max(Fixed const &a, Fixed const &b);

};

std::ostream	&operator<<(std::ostream &o, Fixed const &rhs);

#endif