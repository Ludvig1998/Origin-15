#include <iostream>
#include <string>
#include "../Figure/Figure.h"
#include "Triangle.h"

Triangle::Triangle(int a, int b, int c, int A, int B, int C)
{
	this->a = a;
	this->b = b;
	this->c = c;
	this->A = A;
	this->B = B;
	this->C = C;
	name = "triangle";
	Number_of_sides = 3;
}
void Triangle::print_info() const
{
	Figure::print_info();
	std::cout << "Side: a=" << a << " b=" << b << " c=" << c << std::endl;
	std::cout << "Angles: A=" << A << " B=" << B << " C=" << C << std::endl;
}
void print_info(Triangle* triangle) {
	triangle->print_info();
}