#include "Fixed.hpp"

Fixed::Fixed() : _value_nb(0) 
{
	return ;
}

Fixed::Fixed(Fixed const &src)
{
	*this = src;
	return ;
}

Fixed::~Fixed()
{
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
	if (this != &rhs)
		this->_value_nb = rhs.getRawBits();
	return (*this);
}

Fixed::Fixed(int const n)
{
    _value_nb = n << _fractionnal_bits;
}

Fixed::Fixed(float const f)
{
    _value_nb = roundf(f * (1 <<  _fractionnal_bits));
}

float Fixed::toFloat(void) const
{
    return (float)_value_nb / (1 << _fractionnal_bits);
}

int Fixed::toInt(void) const
{
    return _value_nb >> _fractionnal_bits;
}

//nouveaute ici

/* On convert les objets en float, on clacule puis 
recree nouvel objet Fixed avec le resultat
this = objet de gauche
rhis = objet de droite*/
Fixed Fixed::operator+(Fixed const & rhs) const
{
	return Fixed(this->toFloat() + rhs.toFloat());
}

Fixed Fixed::operator-(Fixed const & rhs) const
{
	return Fixed(this->toFloat() - rhs.toFloat());
}

Fixed Fixed::operator*(Fixed const & rhs) const
{
	return Fixed(this->toFloat() * rhs.toFloat());
}

Fixed Fixed::operator/(Fixed const & rhs) const
{
	return Fixed(this->toFloat() / rhs.toFloat());
}

/* 
Convertit les 2 en float et on compare puis on return 1(V) ou 0(F)
*/
bool Fixed::operator>(Fixed const & rhs) const
{
	return (this->toFloat() > rhs.toFloat());
}

bool Fixed::operator<(Fixed const & rhs) const
{
	return (this->toFloat() < rhs.toFloat());
}

bool Fixed::operator>=(Fixed const & rhs) const
{
	return (this->toFloat() >= rhs.toFloat());
}

bool Fixed::operator<=(Fixed const & rhs) const
{
	return (this->toFloat() <= rhs.toFloat());
}

bool Fixed::operator==(Fixed const & rhs) const
{
	return (this->toFloat() == rhs.toFloat());
}

bool Fixed::operator!=(Fixed const & rhs) const
{
	return (this->toFloat() != rhs.toFloat());
}

/*
	Pre incrementation : 
	Incremente d'abord puis retourne nouvelle valeur
*/
Fixed & Fixed::operator++(void)
{
	_value_nb++; //ajout de 1/256
	return (*this); //retourne reference & sur objet modifie
}

Fixed & Fixed::operator--(void)
{
	_value_nb--;
	return (*this);
}

/* Post incrementaton : 
Retourne ancienne valeur, puis on incremente */
Fixed Fixed::operator++(int)
{
	Fixed tmp(*this); //sauve ancienne valeur
	_value_nb++; //incremente
	return (tmp); //retourne l ancienne valeur
}

Fixed Fixed::operator--(int)
{
	Fixed tmp(*this);
	_value_nb--;
	return (tmp);
}

/*
	Retourne une reference vers le + petit des deux
*/
Fixed & Fixed::min(Fixed & a, Fixed & b)
{
	return (a < b ? a : b);
}

Fixed & Fixed::max(Fixed & a, Fixed & b)
{
	return (a < b ? b : a);
}

/* 
Pareil mais pour objets const, C++ appelle cette version si un des parametres est const*/
Fixed const & Fixed::min(Fixed const & a, Fixed const & b)											
{
	return (a < b ? a : b);
}

Fixed const & Fixed::max(Fixed const & a, Fixed const & b)
{
	return (a < b ? b : a);
}

std::ostream &	operator<<(std::ostream & o, Fixed const & rhs)
{
	o << rhs.toFloat();
	return (o);
}
