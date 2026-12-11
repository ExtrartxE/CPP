#include "PmergeMe.hpp"
#include <iostream>
#include <exception>

int main(int argc, char **argv)
{
	if (argc < 2) //il faut au moins 1 nombre
	{
		std::cerr << "Error" << std::endl;
		return 1;
	}
	try
	{
		PmergeMe pm;
		pm.run(argc, argv);
	}
	catch (const std::exception &e) //nombre negatif, pas un nombre, trop grand...
	{
		std::cerr << e.what() << std::endl;
		return 1;
	}
	return 0;
}