#include "ScalarConverter.hpp"
#include <iostream>

int	main(int argc, char **argv)
{
	// double zero = 0.0;
	// std::cout << 1.0 / zero << std::endl;    // affiche inf
	// std::cout << 0.0 / zero << std::endl;    // affiche nan
	
	if (argc != 2)
	{
		std::cerr << "Usage: " << argv[0] << " <literal>" << std::endl;
		return 1;
	}
	ScalarConverter::convert(argv[1]);



	return 0;
}

/*
** TESTS A FAIRE (sortie attendue : char | int | float | double)
**
** --- Exemples du sujet ---
** ./convert 0              Non displayable | 0           | 0.0f           | 0.0
** ./convert nan            impossible      | impossible  | nanf           | nan
** ./convert 42.0f          '*'             | 42          | 42.0f          | 42.0
**
** --- Char ---
** ./convert a              'a'             | 97          | 97.0f          | 97.0
** ./convert "'c'"          'c'             | 99          | 99.0f          | 99.0
** ./convert "~"            '~'             | 126         | 126.0f         | 126.0
**
** --- Int ---
** ./convert 42             '*'             | 42          | 42.0f          | 42.0
** ./convert -42            impossible      | -42         | -42.0f         | -42.0
** ./convert 127            Non displayable | 127         | 127.0f         | 127.0
** ./convert 128            impossible      | 128         | 128.0f         | 128.0
** ./convert 2147483647     impossible      | 2147483647  | 2147483648.0f  | 2147483647.0
** ./convert -2147483648    impossible      | -2147483648 | -2147483648.0f | -2147483648.0
** ./convert 2147483648     impossible      | impossible  | 2147483648.0f  | 2147483648.0
**
** --- Float ---
** ./convert 4.2f           Non displayable | 4           | 4.2f           | 4.2
** ./convert -4.2f          impossible      | -4          | -4.2f          | -4.2
** ./convert 0.0f           Non displayable | 0           | 0.0f           | 0.0
**
** --- Double ---
** ./convert 4.2            Non displayable | 4           | 4.2f           | 4.2
** ./convert -4.2           impossible      | -4          | -4.2f          | -4.2
** ./convert 0.5            Non displayable | 0           | 0.5f           | 0.5
**
** --- Pseudo-litteraux ---
** ./convert nanf           impossible      | impossible  | nanf           | nan
** ./convert +inf           impossible      | impossible  | inff           | inf
** ./convert -inff          impossible      | impossible  | -inff          | -inf
**
** --- Debordement (float trop grand : 42 fois le chiffre 9) ---
** ./convert 999999999999999999999999999999999999999999.0f
**                          impossible      | impossible  | impossible     | impossible
**
** --- Erreurs ---
** ./convert abc            Error: invalid literal
** ./convert 1.2.3          Error: invalid literal
** ./convert 42f            Error: invalid literal
** ./convert ""             Error: empty literal
** ./convert                Usage: ./convert <literal>
** ./convert 1 2            Usage: ./convert <literal>
*/
