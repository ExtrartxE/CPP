/*
Conteneur : std::stack
=> pile LIFO (dernier entre, premier sorti), parfait pour la notation polonaise inversee
on empile les nombres et quand on a un operateur on depile les 2 derniers
 std::stack utilise std::deque par defaut en dessous =>  std::list a la place pour garder deque libre pour l'ex02
*/

#ifndef RPN_HPP
# define RPN_HPP

# include <stack>
# include <list>
# include <string>

class RPN
{
public:
	RPN();
	RPN(const RPN &other);
	RPN &operator=(const RPN &other);
	~RPN();

	int		evaluate(const std::string &expression);

private:
	std::stack<int, std::list<int> >	_stack;

	bool	isOperator(char c) const;
};

#endif