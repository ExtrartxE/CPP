#include "Fixed.hpp"

/*
class Fixed {
    public:
        Fixed();                            // 1. Constructeur par défaut
        Fixed(Fixed const &src);            // 2. Constructeur de copie
        Fixed &operator=(Fixed const &rhs); // 3. Opérateur d'assignation
        ~Fixed();                           // 4. Destructeur
};
*/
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

//renvoie valeur brute sans conversion
int	Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return (this->_value_nb);
}

//modifie value nb avec la valeur passe dans parametre 
void	Fixed::setRawBits(int const raw)
{
	std::cout << "setRawBits member function called" << std::endl;
	this->_value_nb = raw;
	return ;
}

Fixed &	Fixed::operator=(Fixed const &rhs)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
		this->_value_nb = rhs.getRawBits();
	return (*this);
}

