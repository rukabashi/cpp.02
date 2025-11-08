#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>

class Fixed {

private:
	int					_value;
	static const int	_fractionalBits = 8;

public:
	// --- Orthodox Canonical Form (OCF) ---
	Fixed(void); // Default constructor
	Fixed(Fixed const &src); // Copy constructor
	Fixed &operator=(Fixed const &rhs); // Copy assignment operator
	~Fixed(void); // Destructor

	// --- Member Functions ---
	int		getRawBits(void) const;
	void	setRawBits(int const raw);

};

#endif