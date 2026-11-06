#include "Span.hpp"
#include <algorithm>

//forme canonique
Span::Span(void) : _max(0) {}

Span::Span(unsigned int n) : _max(n) {}

Span::Span(Span const & other) : _max(other._max), _numbers(other._numbers) {}

Span & Span::operator=(Span const & other)
{
	if (this != &other)
	{
		_max = other._max;
		_numbers = other._numbers;
	}
	return (*this);
}

Span::~Span(void) {}

//ajoute 1 nombre
void	Span::addNumber(int nb)
{
	if (_numbers.size() >= _max)
		throw std::runtime_error("Span is full");
	_numbers.push_back(nb); //ajoute a droite
}

//retourne la plus petite ecart entre 2 nombres
long	Span::shortestSpan(void) const
{
	if (_numbers.size() < 2) //verifier si assez de nb
		throw std::runtime_error("Not enough numbers");
 
	//fait une copie car la fonction est const
	std::vector<int>	sorted(_numbers);
	std::sort(sorted.begin(), sorted.end());
 

	long	minSpan = static_cast<long>(sorted[1]) - sorted[0]; //+ petit ecart pour le debut
	for (size_t i = 2; i < sorted.size(); i++)
	{
		long	span = static_cast<long>(sorted[i]) - sorted[i - 1];
		if (span < minSpan)
			minSpan = span;
	}
	return (minSpan);
}

//retourne la plus grande ecart entre deux nombres
long	Span::longestSpan(void) const 
{
	if (_numbers.size() < 2)
		throw std::runtime_error("Not enough numbers");

	int	min = *std::min_element(_numbers.begin(), _numbers.end()); //calcule + petit
	int	max = *std::max_element(_numbers.begin(), _numbers.end()); // calcule + grand
	return (static_cast<long>(max) - min); //retourne + grand nb - le + petit
}