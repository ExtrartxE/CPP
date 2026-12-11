#ifndef FIXED_HPP
# define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
	public :
		Fixed();
		Fixed(Fixed const &src);
		Fixed &operator=(Fixed const &rhs);
		~Fixed();
		Fixed(int const n);
		Fixed(float const f);

		int		getRawBits(void) const;
		void	setRawBits(int const raw);
		float	toFloat(void) const;
		int		toInt(void) const;

	private :
		int	_value_nb;
		static const int _fractionnal_bits = 8; 
};

std::ostream & operator<<(std::ostream & o, Fixed const & rhs);

#endif