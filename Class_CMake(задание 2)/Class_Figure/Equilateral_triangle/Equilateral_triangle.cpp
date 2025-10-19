#include <iostream>
#include <string>
#include "../Triangle/Triangle.h"
#include "Equilateral_triangle.h"
Equilateral_triangle::Equilateral_triangle(int a) :Triangle(a, a, a, 60, 60, 60)
{
	name = "Equilateral_triangle";
}
