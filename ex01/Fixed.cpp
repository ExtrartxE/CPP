#include "Fixed.hpp"

Fixed::Fixed() : _value_nb(0) 
{
	std::cout << "Default constructor called" << std::endl;
	return ;
}

Fixed::Fixed(Fixed const &src)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = src;
	return ;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
	return ;
}

int	Fixed::getRawBits(void) const
{
	return (this->_value_nb);
}

void	Fixed::setRawBits(int const raw)
{
	this->_value_nb = raw;
	return ;
}

Fixed &Fixed::operator=(Fixed const &rhs)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
		this->_value_nb = rhs.getRawBits();
	return (*this);
}

//constructeur d entier
Fixed::Fixed(int const n)
{
    std::cout << "Int constructor called" << std::endl;
    _value_nb = n << _fractionnal_bits;
}

//constructeur float
Fixed::Fixed(float const f)
{
    std::cout << "Float constructor called" << std::endl;
    _value_nb = roundf(f * (1 <<  _fractionnal_bits)); //arrondit au + proche
}													//// = roundf(f * 256)


float Fixed::toFloat(void) const
{
    return (float)_value_nb / (1 << _fractionnal_bits);
}

int Fixed::toInt(void) const
{
    return _value_nb >> _fractionnal_bits;
}

std::ostream & operator<<(std::ostream & o, Fixed const & rhs)
{
    o << rhs.toFloat(); // = std::cout << rhs (=a,b,c ou d).toFloat();
    return o;
}
