// my_first_cmake_project.cpp: определяет точку входа для приложения.
//

#include "my_first_cmake_project.h"
#include <iostream>
#include <string>
using namespace std;

int main()
{
	std::string name;
	std::cout << "Enter a name:";
	std::cin >> name;
	std::cout << "Hello," << name << "!";
	return 0;
}
