#include <iostream>
#include "Fixed.hpp"

int main( void ) 
{
	Fixed a; //constructeur par defaut = 0
	Fixed const b( 10 ); //constructeur entier
	Fixed const c( 42.42f );  //constructeur float
	Fixed const d( b ); //constructeur de copie 

	a = Fixed( 1234.4321f );

	std::cout << "a is " << a << std::endl;
	std::cout << "b is " << b << std::endl;
	std::cout << "c is " << c << std::endl;
	std::cout << "d is " << d << std::endl;
	
	std::cout << "a is " << a.toInt() << " as integer" << std::endl;
	std::cout << "b is " << b.toInt() << " as integer" << std::endl;
	std::cout << "c is " << c.toInt() << " as integer" << std::endl;
	std::cout << "d is " << d.toInt() << " as integer" << std::endl;

		return 0; 
}