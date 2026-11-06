#include "RPN.hpp"
#include <iostream>
#include <exception>

int main(int argc, char **argv)
{
	if (argc != 2) //1 seul argument : l'expression entre guillemets
	{
		std::cerr << "Error" << std::endl;
		return 1;
	}
	try
	{
		RPN rpn;
		std::cout << rpn.evaluate(argv[1]) << std::endl;
	}
	catch (const std::exception &e) //erreur dans l'expression
	{
		std::cerr << e.what() << std::endl;
		return 1;
	}
	return 0;
}