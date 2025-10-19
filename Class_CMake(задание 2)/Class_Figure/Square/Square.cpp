#include <iostream>
#include <string>
#include "../Rectangle/Rectangle.h"
#include "Square.h"

Square::Square(int a) :Rectangle(a, a)
{
	name = "Square";
}
