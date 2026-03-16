#include <iostream>
#include "Fixed.hpp"

int main( void ) 
{
	Fixed a;
	Fixed b( a );
	Fixed c;

	c = b;

	std::cout << a.getRawBits() << std::endl; //retourne 0 car a vaut 0
	std::cout << b.getRawBits() << std::endl; // retourne 0 car copie depuis a
	std::cout << c.getRawBits() << std::endl; //retourne 0 car copie depuis b

	return 0; 
}