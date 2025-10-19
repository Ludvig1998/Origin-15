// Class_Figure.cpp: определяет точку входа для приложения.
//

#include <iostream>
#include <string>
#include "Figure/Figure.h"
#include "Triangle/Triangle.h" 
#include "Quadrilateral/Quadrilateral.h"
#include "Right_triangle/Right_triangle.h"
#include "Isosceles_triangle/Isosceles_triangle.h"
#include "Equilateral_triangle/Equilateral_triangle.h"
#include "Parallelogram/Parallelogram.h"
#include "Rectangle/Rectangle.h"
#include "Square/Square.h"
#include "Rhombus/Rhombus.h"

int main()
{
	Figure figure;
	figure.print_info();
	Triangle triangle(10, 20, 30, 50, 60, 70);
	Right_triangle right_triangle(10, 20, 30, 50, 60);
	Isosceles_triangle isosceles_triangle(10, 20, 50, 60);
	Equilateral_triangle equilateral_triangle(30);
	print_info(&triangle);
	print_info(&right_triangle);
	print_info(&isosceles_triangle);
	print_info(&equilateral_triangle);
	Quadrilateral quadrilateral(10, 20, 30, 40, 50, 60, 70, 80);
	Parallelogram parallelogram(20, 30, 30, 40);
	Rectangle rectangle(10, 20);
	Square square(20);
	Rhombus rhombus(30, 30, 40);
	print_info(&quadrilateral);
	print_info(&parallelogram);
	print_info(&rectangle);
	print_info(&square);
	print_info(&rhombus);
}