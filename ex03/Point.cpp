#include "Point.hpp"

// --- OCF Implementation ---

Point::Point(void) : _x(0), _y(0) {
	// (const メンバは初期化子リストで初期化)
}

Point::Point(Point const &src) : _x(src._x), _y(src._y) {
	// (コピーコンストラクタは const メンバを初期化可能)
}

Point &Point::operator=(Point const &rhs) {
	// メンバが const のため、代入演算子は実際には何もコピーできません。
	// OCF の要件を満たすために形式的に実装します。
	(void)rhs; // 未使用変数の警告を回避
	return *this;
}

Point::~Point(void) {
	// デストラクタ
}

// --- ex03 Constructor ---

Point::Point(float const x, float const y) : _x(x), _y(y) {
	// (Fixed(float) コンストラクタが呼ばれる)
}

// --- ex03 Member Functions ---

Fixed Point::getX(void) const {
	return this->_x;
}

Fixed Point::getY(void) const {
	return this->_y;
}