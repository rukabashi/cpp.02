#include "Point.hpp"
#include <iostream>

// bsp 関数の結果を分かりやすく出力するヘルパー関数
void	check_point(Point const a, Point const b, Point const c, Point const p, std::string const &name)
{
	std::cout << name << ": ";
	if (bsp(a, b, c, p))
		std::cout << "INSIDE" << std::endl;
	else
		std::cout << "OUTSIDE (or on edge)" << std::endl;
}

int main(void)
{
	// 三角形の頂点 (0,0), (10,0), (0,10)
	Point const a(0.0f, 0.0f);
	Point const b(10.0f, 0.0f);
	Point const c(0.0f, 10.0f);

	std::cout << "--- Triangle Vertices ---" << std::endl;
	std::cout << "A: (0, 0)" << std::endl;
	std::cout << "B: (10, 0)" << std::endl;
	std::cout << "C: (0, 10)" << std::endl;
	std::cout << "------------------------" << std::endl;

	// 内部の点
	Point const p_in1(2.0f, 2.0f);
	Point const p_in2(5.0f, 1.0f);

	// 外部の点
	Point const p_out1(10.0f, 10.0f);
	Point const p_out2(-1.0f, -1.0f);

	// 頂点上の点 (False になるべき [cite: 335])
	Point const p_vertex_a(0.0f, 0.0f);
	
	// 辺上の点 (False になるべき [cite: 335])
	Point const p_edge_ab(5.0f, 0.0f); // A-B 上
	Point const p_edge_ac(0.0f, 5.0f); // A-C 上
	Point const p_edge_bc(5.0f, 5.0f); // B-C 上

	check_point(a, b, c, p_in1, "Point(2, 2)");
	check_point(a, b, c, p_in2, "Point(5, 1)");
	
	std::cout << "---" << std::endl;
	check_point(a, b, c, p_out1, "Point(10, 10)");
	check_point(a, b, c, p_out2, "Point(-1, -1)");

	std::cout << "--- Edge/Vertex Cases ---" << std::endl;
	check_point(a, b, c, p_vertex_a, "Point(0, 0) [Vertex A]");
	check_point(a, b, c, p_edge_ab,  "Point(5, 0) [Edge A-B]");
	check_point(a, b, c, p_edge_ac,  "Point(0, 5) [Edge A-C]");
	check_point(a, b, c, p_edge_bc,  "Point(5, 5) [Edge B-C]");

	return 0;
}