/*
std::stack a un membre protected "c" : le conteneur qui stocke les elements
(std::deque par defaut), et les fonctions push, pop, top, size, empty.

Stack stocke les elements de bas en haut (le premier mis est en bas,
le dernier mis est en haut = top)
*/

#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

# include <stack>
# include <deque>

template < typename T, typename Container = std::deque<T> >
class MutantStack : public std::stack<T, Container> //herite de std::stack
{
	public:
		typedef typename Container::iterator				iterator;
		typedef typename Container::const_iterator			const_iterator;
		typedef typename Container::reverse_iterator		reverse_iterator;
		typedef typename Container::const_reverse_iterator	const_reverse_iterator;

		//forme canonique
		MutantStack(void) {}
		MutantStack(MutantStack const & other) : std::stack<T, Container>(other) {}
		MutantStack & operator=(MutantStack const & other)
		{
			std::stack<T, Container>::operator=(other);
			return (*this);
		}
		~MutantStack(void) {}


		iterator				begin(void) { return (this->c.begin()); } //renvoie debut du conteneur c
		iterator				end(void) { return (this->c.end()); } //renvoie juste apres le dernier element de c

		//version const
		const_iterator			begin(void) const { return (this->c.begin()); }
		const_iterator			end(void) const { return (this->c.end()); }

		//parcourir a l'envers
		reverse_iterator		rbegin(void) { return (this->c.rbegin()); } //rbegin() pointe sur dernier element(le haut)
		reverse_iterator		rend(void) { return (this->c.rend()); } //rend() pointe sur juste avant le premier
		
		//version const
		const_reverse_iterator	rbegin(void) const { return (this->c.rbegin()); }
		const_reverse_iterator	rend(void) const { return (this->c.rend()); }
};

#endif