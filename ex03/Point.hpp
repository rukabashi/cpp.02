#ifndef POINT_HPP
# define POINT_HPP

# include "Fixed.hpp"

class Point {

private:
	// 座標は const として要求 [cite: 320-321]
	Fixed const _x;
	Fixed const _y;

public:
	// --- OCF [cite: 318] ---
	Point(void); // Default constructor
	Point(Point const &src); // Copy constructor
	Point &operator=(Point const &rhs); // Copy assignment operator
	~Point(void); // Destructor

	// --- ex03 Constructor ---
	Point(float const x, float const y); // [cite: 325]

	// --- ex03 Member Functions ---
	Fixed getX(void) const;
	Fixed getY(void) const;
};

// --- ex03 BSP Function ---
bool bsp(Point const a, Point const b, Point const c, Point const point); // [cite: 331]

#endif