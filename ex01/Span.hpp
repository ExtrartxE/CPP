/*Utilisation de vecteur */

#ifndef SPAN_HPP
# define SPAN_HPP

# include <vector>
# include <iterator>
# include <stdexcept>

class Span
{
	private:
		unsigned int		_max; //nb maximun autorise (ne peut pas etre negatif donc unsigned int)
		std::vector<int>	_numbers; //nb sotckes

	public:
		Span(void);
		Span(unsigned int n);
		Span(Span const & other);
		Span & operator=(Span const & other);
		~Span(void);

		void	addNumber(int nb); //ajoute 1 nb
		long	shortestSpan(void) const; //plus petit ecart
		long	longestSpan(void) const;//+ grand ecart



		template < typename It > //fonctionne avec n'importe quel conteneur
		void	addNumbers(It begin, It end) //begin pointe sur  1er nb et end sur apres dernier
		{
			//std::distance compte combien de nb dans la plage (begin -> end)
			if (static_cast<unsigned long>(std::distance(begin, end)) > _max - _numbers.size()) // max - nb = place restante
				throw std::runtime_error("Span is full");
			_numbers.insert(_numbers.end(), begin, end); //insere nb a la fin du vecteur
		}
};

#endif