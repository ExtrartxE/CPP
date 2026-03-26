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

Fixed &Fixed::operator=(Fixed const &rhs)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
		this->_value_nb = rhs.getRawBits();
	return (*this);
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

//constructeur d entier, permet de stocker en entier 
Fixed::Fixed(int const n)
{
    std::cout << "Int constructor called" << std::endl;
    _value_nb = n << _fractionnal_bits; //= n * 2^8 donc n * 256
}

//constructeur float, on arrondit au + proche car value nb est un int donc pas de decimales
Fixed::Fixed(float const f)
{
    std::cout << "Float constructor called" << std::endl;
    _value_nb = roundf(f * (1 <<  _fractionnal_bits)); //arrondit au + proche
}													//// = roundf(f * 256)

//on recupere la valeur stocker avec fixed float (ici garde decimalesqvec float)
float Fixed::toFloat(void) const
{
    return (float)_value_nb / (1 << _fractionnal_bits); //value_nb / 256
}

//(ici perd decimale car on retourne un int)
int Fixed::toInt(void) const
{
    return _value_nb >> _fractionnal_bits;
}

std::ostream & operator<<(std::ostream & o, Fixed const & rhs)
{
    o << rhs.toFloat(); // permet d'ecrire std::cout << a
						// o = flux de sortie(std::cout), on affiche valeur en float
    return o;
}
