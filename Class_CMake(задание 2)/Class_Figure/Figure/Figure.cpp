#include <iostream>
#include <string>
#include "Figure.h"


Figure::Figure()
{
	Number_of_sides = 0;
	name = "Figure";
}
void Figure::print_info() const
{
	std::cout << name << ":" << std::endl;
	std::cout << "Number of sides: " << Number_of_sides << std::endl;
}