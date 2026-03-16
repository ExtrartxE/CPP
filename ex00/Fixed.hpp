#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>

class Fixed
{
	public :
		Fixed();
		Fixed(Fixed const &src);
		Fixed &operator=(Fixed const &rhs);
		~Fixed();

		int		getRawBits(void) const;
		void	setRawBits(int const raw);

	private :
		int	_value_nb;
		static const int _fractionnal_bits = 8;
};

#endif