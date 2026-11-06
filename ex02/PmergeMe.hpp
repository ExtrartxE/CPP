/*
Conteneurs : std::vector et std::deque
vector => stocke tous les elements a la suite en memoire donc acces rapide
Deque => range en plusieurs blocs, donc  un peu + lent
	=>permettent acces direct a n importe quelle position donc pratique pour algo des binaires

 Algo : merge-insert sort (Ford-Johnson)
	1. on fait des paires et on met le plus grand a gauche
	2. on trie les grands en rappelant l'algo dessus (recursif)
	3. on insere les petits dans la suite triee avec une recherche binaire,
dans l'ordre de Jacobsthal => moins de comparaisons
*/

#ifndef PMERGEME_HPP
# define PMERGEME_HPP

# include <vector>
# include <deque>
# include <string>



class PmergeMe
{
public:
	PmergeMe();
	PmergeMe(const PmergeMe &other);
	PmergeMe &operator=(const PmergeMe &other);
	~PmergeMe();

	void	run(int argc, char **argv);

private:
	std::vector<int>	_input;
	std::vector<int>	_vec;
	std::deque<int>		_deq;

	void	parseInput(int argc, char **argv);
	void	sortVector(std::vector<int> &v);
	void	sortDeque(std::deque<int> &d);

	static int	parseNumber(const std::string &str);
	static std::vector<size_t>	insertionOrder(size_t pendSize);
	template <typename T>
	static void	printSequence(const std::string &label, const T &c);
};

#endif