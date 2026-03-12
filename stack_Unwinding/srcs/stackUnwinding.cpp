#include "stackUnwinding.hpp"

Test::~Test()
{
	std::cout << "Test destroyed" << std::endl;
}

void	f3()
{
	Test	test;
	std::cout << "Enter: f3" << std::endl;
	throw (10);
	std::cout << "Exit: f3" << std::endl;
}

void	f2()
{
	Test	test;
	std::cout << "Enter: f2" << std::endl;
	try
	{
		f3();
	}
	catch(double)//throw type을 확인한 후 아닐 경우 스택을 되감음.
	{
		std::cout << "Caught double" << std::endl;
	}
	std::cout << "Exit: f2" << std::endl;
}

void	f1()
{
	Test	test;
	std::cout << "Enter: f1" << std::endl;
	try
	{
		f2();
	}
	catch(int)
	{
		std::cout << "Caught int" << std::endl;
	}
	std::cout << "Exit: f1" << std::endl;
}
