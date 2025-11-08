#include "Point.hpp"

/*
 * 3点 (a, b, c) で定義される三角形と点 (point) の内外判定
 *
 * 3つのベクトル (ab, bc, ca) それぞれに対し、
 * 点 (point) が常に同じ側（左側または右側）にあれば内部と判定する。
 *
 * これは、(a, b, point), (b, c, point), (c, a, point) の
 * 3つの三角形の「符号付き面積」（外積のZ成分）を計算し、
 * その符号がすべて同じであれば内部、と判定することに等しい。
 *
 * sign 関数は (p1-p3) と (p2-p3) の外積のZ成分を計算する。
 */
static Fixed sign(Point const p1, Point const p2, Point const p3)
{
	return (p1.getX() - p3.getX()) * (p2.getY() - p3.getY()) -
		   (p2.getX() - p3.getX()) * (p1.getY() - p3.getY());
}

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
	Fixed s1, s2, s3;

	// 各頂点と点 (point) から成る部分三角形の符号付き面積（の2倍）を計算
	s1 = sign(point, a, b);
	s2 = sign(point, b, c);
	s3 = sign(point, c, a);

	// 辺上または頂点上 (s1, s2, s3 のいずれかが 0) は False [cite: 335]
	if (s1 == 0 || s2 == 0 || s3 == 0) {
		return false;
	}

	// 符号がすべて同じ（すべて正 or すべて負）かをチェック
	bool all_positive = (s1 > 0) && (s2 > 0) && (s3 > 0);
	bool all_negative = (s1 < 0) && (s2 < 0) && (s3 < 0);

	// どちらかの条件を満たせば内部
	return all_positive || all_negative;
}