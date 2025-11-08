#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <cmath> // for roundf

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

	// --- ex00 Member Functions ---
	int		getRawBits(void) const;
	void	setRawBits(int const raw);

	// --- ex01 New Constructors ---
	Fixed(int const intNum);
	Fixed(float const floatNum);

	// --- ex01 New Member Functions ---
	float	toFloat(void) const;
	int		toInt(void) const;

};

// --- ex01 New Stream Overload ---
std::ostream	&operator<<(std::ostream &o, Fixed const &rhs);

#endif