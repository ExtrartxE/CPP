#include <iostream>
#include "Fixed.hpp"

int main( void ) 
{
	Fixed a; //constructeur par defaut
	Fixed b( a ); //constructeur de copie
	Fixed c; // constructeur par defaut

	c = b; //operateur d assignation 

	std::cout << a.getRawBits() << std::endl; //retourne 0 car a vaut 0
	std::cout << b.getRawBits() << std::endl; // retourne 0 car copie depuis a
	std::cout << c.getRawBits() << std::endl; //retourne 0 car copie depuis b

	return 0; 
}