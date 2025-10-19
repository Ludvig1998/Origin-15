
#include <iostream>
#include <string>
#include "../Parallelogram/Parallelogram.h"
#include "Rectangle.h"

Rectangle::Rectangle(int a, int b) :Parallelogram(a, b, 90, 90)
{
	name = "Rectangle";
}