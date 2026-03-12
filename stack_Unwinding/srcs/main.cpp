#include <iostream>
#include "stackUnwinding.hpp"

// static void	print_msg(std::string msg)
// {
// 	std::cout << std::endl << "****************************"\
// 		<< msg << "****************************" << std::endl;
// }

int	main(void)
{
	std::cout << "Enter: main" << std::endl;

	f1();

	std::cout << "Exit: main" << std::endl;
	return (0);
}
