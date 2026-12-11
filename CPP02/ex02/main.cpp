#include <iostream>
#include "Fixed.hpp"

int main( void ) 
{
	Fixed a; //par defaut = 0
	Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) ); //= 10.1016 car arrondit
	
	std::cout << a << std::endl; //=0
	std::cout << ++a << std::endl; //incremente puis affiche
	std::cout << a << std::endl;
	std::cout << a++ << std::endl; //affiche puis incremente 
	std::cout << a << std::endl; //nouvelle valeur de a

	std::cout << b << std::endl;

	std::cout << Fixed::max( a, b ) << std::endl; //affiche b car + grand

	return 0;
}


/*#include <iostream>
#include "Fixed.hpp"

int main( void )
{
	Fixed a(10);
	Fixed b(20);
	Fixed c(10);

	std::cout << "a = " << a << std::endl; // 10
	std::cout << "b = " << b << std::endl; // 20
	std::cout << "c = " << c << std::endl; // 10 (meme valeur que a)

	std::cout << std::endl;
	std::cout << "=== COMPARAISONS ===" << std::endl;
	std::cout << "a > b  → " << (a > b)  << std::endl; // 0 (false)
	std::cout << "a < b  → " << (a < b)  << std::endl; // 1 (true)
	std::cout << "a >= b → " << (a >= b) << std::endl; // 0 (false)
	std::cout << "a <= b → " << (a <= b) << std::endl; // 1 (true)
	std::cout << "a == b → " << (a == b) << std::endl; // 0 (false)
	std::cout << "a != b → " << (a != b) << std::endl; // 1 (true)
	std::cout << "a == c → " << (a == c) << std::endl; // 1 (true, meme valeur)

	std::cout << std::endl;
	std::cout << "=== ARITHMETIQUE ===" << std::endl;
	std::cout << "a + b = " << (a + b) << std::endl; // 30
	std::cout << "a - b = " << (a - b) << std::endl; // -10
	std::cout << "a * b = " << (a * b) << std::endl; // 200
	std::cout << "a / b = " << (a / b) << std::endl; // 0.5

	std::cout << std::endl;
	std::cout << "=== PRE-INCREMENT ++a ===" << std::endl;
	Fixed i(0);
	std::cout << "i avant = " << i   << std::endl; // 0
	std::cout << "++i     = " << ++i << std::endl; // 0.00390625 (incremente avant)
	std::cout << "i apres = " << i   << std::endl; // 0.00390625 (i a change)

	std::cout << std::endl;
	std::cout << "=== POST-INCREMENT a++ ===" << std::endl;
	Fixed j(0);
	std::cout << "j avant = " << j   << std::endl; // 0
	std::cout << "j++     = " << j++ << std::endl; // 0 (ancienne valeur affichee)
	std::cout << "j apres = " << j   << std::endl; // 0.00390625 (j a change apres)

	std::cout << std::endl;
	std::cout << "=== PRE-DECREMENT --a ===" << std::endl;
	Fixed k(1);
	std::cout << "k avant = " << k   << std::endl; // 1
	std::cout << "--k     = " << --k << std::endl; // 0.996094 (decremente avant)
	std::cout << "k apres = " << k   << std::endl; // 0.996094 (k a change)

	std::cout << std::endl;
	std::cout << "=== POST-DECREMENT a-- ===" << std::endl;
	Fixed l(1);
	std::cout << "l avant = " << l   << std::endl; // 1
	std::cout << "l--     = " << l-- << std::endl; // 1 (ancienne valeur affichee)
	std::cout << "l apres = " << l   << std::endl; // 0.996094 (l a change apres)

	std::cout << std::endl;
	std::cout << "=== MIN ET MAX ===" << std::endl;
	std::cout << "min(a, b) = " << Fixed::min(a, b) << std::endl; // 10
	std::cout << "max(a, b) = " << Fixed::max(a, b) << std::endl; // 20

	std::cout << std::endl;
	std::cout << "=== MIN ET MAX CONST ===" << std::endl;
	Fixed const mc(5);
	Fixed const nc(15);
	std::cout << "min(mc, nc) = " << Fixed::min(mc, nc) << std::endl; // 5
	std::cout << "max(mc, nc) = " << Fixed::max(mc, nc) << std::endl; // 15

	return 0;
}*/