#include "easyfind.hpp"
#include <iostream>
#include <vector>
#include <list>

int	main(void)
{
	std::vector<int>	vec;
	std::list<int>		lst;

	for (int i = 0; i < 5; i++)
	{
		vec.push_back(i);
		lst.push_back(i * 10);
	}

	try
	{
		std::cout << *easyfind(vec, 3) << std::endl; //* lit la valeur de la case. Easyfind renvoie vers iterateur
		std::cout << *easyfind(lst, 20) << std::endl;
		std::cout << *easyfind(vec, 42) << std::endl; //renvoie end
	}
	catch (std::exception & e)
	{
		std::cout << "Error: " << e.what() << std::endl;
	}
	return (0);
}