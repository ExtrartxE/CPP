/*
Constructeur de copie -> permet de copier dans un objet qui n existe pas
Operateur d'assignation (=), copie l objet dans une variable qui existe deja
*/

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

Fixed &	Fixed::operator=(Fixed const &rhs)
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

//renvoie valeur brute sans conversion (getteur) => comme valeur nb est private
int	Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return (this->_value_nb);
}

//modifie value nb avec la valeur passe dans parametre  (setteur)
void	Fixed::setRawBits(int const raw)
{
	std::cout << "setRawBits member function called" << std::endl;
	this->_value_nb = raw;
	return ;
}

