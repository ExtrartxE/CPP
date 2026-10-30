#include <iostream>
#include <string>
#include "iter.hpp"

template <typename T>
void	print(T const &value)
{
	std::cout << value << std::endl;
}

template <typename T>
void	increment(T &value)
{
	value++;
}

int	main(void)
{
	int			ints[3] = {1, 2, 3};
	std::string	strs[3] = {"aaa", "bbb", "ccc"};
	int const	consts[3] = {42, 43, 44};

	iter(ints, 3, print<int>);
	iter(ints, 3, increment<int>);
	iter(ints, 3, print<int>);
	std::cout << "-----" << std::endl;
	iter(strs, 3, print<std::string>);
	std::cout << "-----" << std::endl;
	iter(consts, 3, print<int>);
	return (0);
}
