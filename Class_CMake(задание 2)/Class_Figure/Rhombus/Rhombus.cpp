
#include <iostream>
#include <string>
#include "../Parallelogram/Parallelogram.h"
#include "Rhombus.h"
Rhombus::Rhombus(int a, int A, int B) :Parallelogram(a, a, A, B)
{
	name = "Rhombus";
}