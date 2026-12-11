//this = cote gauche, rhs = cote droit

#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>

class Fixed
{
	public :
		Fixed(); // constructeur par defaut
		Fixed(Fixed const &src); //constructeur de copie
		Fixed &operator=(Fixed const &rhs); //operateur d assignation
		~Fixed(); //destructeur

		int		getRawBits(void) const;
		void	setRawBits(int const raw);

	private :
		int	_value_nb;
		static const int _fractionnal_bits = 8;
};

#endif