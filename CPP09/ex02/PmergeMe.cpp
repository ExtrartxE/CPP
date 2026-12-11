#include "PmergeMe.hpp"
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <algorithm>
#include <climits>
#include <cstdlib>
#include <cctype>
#include <ctime>

//Forme canonique
PmergeMe::PmergeMe() {}

PmergeMe::PmergeMe(const PmergeMe &other)
	: _input(other._input), _vec(other._vec), _deq(other._deq) {}

PmergeMe &PmergeMe::operator=(const PmergeMe &other)
{
	if (this != &other)
	{
		_input = other._input;
		_vec = other._vec;
		_deq = other._deq;
	}
	return *this;
}

PmergeMe::~PmergeMe() {}

//Parsing

//convertit "42" en 42, refuse tout ce qui n est pas un entier positif
//refuse : "-1", "abc", "4a", "", trop grand pour un int
int PmergeMe::parseNumber(const std::string &str)
{
	if (str.empty())
		throw std::runtime_error("Error");
	for (size_t i = 0; i < str.size(); ++i)
	{
		if (!std::isdigit(static_cast<unsigned char>(str[i]))) //si pas que des chiffres  ('-')
			throw std::runtime_error("Error");
	}
	if (str.size() > 10) //plus de 10 chiffres = forcement > INT_MAX
		throw std::runtime_error("Error");
	long n = std::atol(str.c_str()); //convertir caractere en nb avec long
	if (n > INT_MAX)
		throw std::runtime_error("Error");
	return static_cast<int>(n);
}

//chaque argument peut contenir plusieurs nombres ex "3 5 9" => on decoupe sur les espaces
void PmergeMe::parseInput(int argc, char **argv)
{
	_input.clear();
	for (int i = 1; i < argc; ++i)
	{
		std::istringstream iss(argv[i]);
		std::string token;
		while (iss >> token)
			_input.push_back(parseNumber(token));
	}
	if (_input.empty()) //aucun nombre
		throw std::runtime_error("Error");
}

//Ordre d'insertion (Jacobsthal)

//Jacobsthal : 1, 3, 5, 11, 21, 43... (J(n) = J(n-1) + 2 * J(n-2))
//on insere les petits par groupes : b3 b2, puis b5 b4, puis b11 b10 ... b6, etc
//=> chaque recherche binaire se fait sur une zone, c'est le moins de comparaisons possible
//renvoie les index (dans pend) dans l'ordre ou il faut les inserer
std::vector<size_t> PmergeMe::insertionOrder(size_t pendSize)
{
	std::vector<size_t> order;
	size_t prev = 1; //b1 est deja dans la suite principale
	size_t jac = 3;
	size_t jacBefore = 1;

	while (prev < pendSize + 1) //prend liste des petits qui restent a inserer
	{
		size_t k = std::min(jac, pendSize + 1); //on ne depasse pas le nombre de petits
		while (k > prev) //du plus grand index au plus petit dans le groupe
		{
			order.push_back(k - 2); //b(k) est a l'index k - 2 dans pend (b2 => 0)
			--k;
		}
		prev = jac;
		size_t next = jac + 2 * jacBefore; //nombre de Jacobsthal suivant
		jacBefore = jac;
		jac = next;
	}
	return order;
}

//Tri avec std::vector
void PmergeMe::sortVector(std::vector<int> &v)
{
	if (v.size() < 2) //0 ou 1 element => deja trie, fin de la recursion
		return;

	//1. paires (grand, petit). si nombre impair, le dernier reste seul
	bool hasStraggler = (v.size() % 2 != 0);
	int straggler = hasStraggler ? v.back() : 0;

	std::vector<std::pair<int, int> > pairs;
	std::vector<int> bigs;
	for (size_t i = 0; i + 1 < v.size(); i += 2)
	{
		if (v[i] > v[i + 1])
			pairs.push_back(std::make_pair(v[i], v[i + 1]));
		else
			pairs.push_back(std::make_pair(v[i + 1], v[i]));
		bigs.push_back(pairs.back().first);
	}

	//2. on trie les grands avec le meme algo (recursif)
	sortVector(bigs);

	//on retrouve le petit qui allait avec chaque grand (used pour gerer les doublons)
	std::vector<int> smalls;
	std::vector<bool> used(pairs.size(), false); //si 2 grands ont la meme valeur on marque chaque pair pour pas prendre 2 fois meme petit
	for (size_t i = 0; i < bigs.size(); ++i)
	{
		for (size_t j = 0; j < pairs.size(); ++j)
		{
			if (!used[j] && pairs[j].first == bigs[i])
			{
				smalls.push_back(pairs[j].second);
				used[j] = true;
				break;
			}
		}
	}

	//3. suite principale = petit du 1er grand + tous les grands tries
	//le petit du 1er grand est forcement le plus petit de tous => direct au debut
	std::vector<int> main;
	main.push_back(smalls[0]);
	main.insert(main.end(), bigs.begin(), bigs.end());

	//pend = les petits qui restent a inserer (+ le straggler a la fin (nb qui reste seul si impair))
	std::vector<int> pend(smalls.begin() + 1, smalls.end());
	if (hasStraggler)
		pend.push_back(straggler);//met a la fin liste des petits

	//4. insertion dans l'ordre de Jacobsthal avec recherche binaire
	std::vector<size_t> order = insertionOrder(pend.size()); //recupere ordre de passage des petits(ex : b3 b2 b4)
	size_t inserted = 0; //compte petits inseres
	for (size_t i = 0; i < order.size(); ++i)
	{
		size_t idx = order[i]; //idx = position petit dans pend (ex :b3)
		//le petit est forcement avant son grand => on cherche seulement jusqu'au grand
		//son grand est au max a la position idx + 2 + nombre deja inseres

		size_t limit = idx + 2 + inserted; // limit => position du + grand ici ex : b3, position + grand est en 3
		if (hasStraggler && idx == pend.size() - 1) //le straggler n'a pas de grand => toute la suite
			limit = main.size(); //cherche dans tte la suite
		if (limit > main.size()) //ne pas chercher + grand que taille de suite
			limit = main.size();
		std::vector<int>::iterator pos = std::lower_bound(main.begin(), main.begin() + limit, pend[idx]); //lower_bound() fait recherche binaire
																						//renvoie place du 1er nb superieur ou egal au + petit
		main.insert(pos, pend[idx]); //ajout du petit a bonne position
		++inserted; //1 petit insere
	}
	v = main;
}

//Tri avec std::deque (meme algo, avec deque partout)

void PmergeMe::sortDeque(std::deque<int> &d)
{
	if (d.size() < 2)
		return;

	bool hasStraggler = (d.size() % 2 != 0);
	int straggler = hasStraggler ? d.back() : 0;

	std::deque<std::pair<int, int> > pairs;
	std::deque<int> bigs;
	for (size_t i = 0; i + 1 < d.size(); i += 2)
	{
		if (d[i] > d[i + 1])
			pairs.push_back(std::make_pair(d[i], d[i + 1]));
		else
			pairs.push_back(std::make_pair(d[i + 1], d[i]));
		bigs.push_back(pairs.back().first);
	}

	sortDeque(bigs);

	std::deque<int> smalls;
	std::deque<bool> used(pairs.size(), false);
	for (size_t i = 0; i < bigs.size(); ++i)
	{
		for (size_t j = 0; j < pairs.size(); ++j)
		{
			if (!used[j] && pairs[j].first == bigs[i])
			{
				smalls.push_back(pairs[j].second);
				used[j] = true;
				break;
			}
		}
	}

	std::deque<int> main;
	main.push_back(smalls[0]);
	main.insert(main.end(), bigs.begin(), bigs.end());

	std::deque<int> pend(smalls.begin() + 1, smalls.end());
	if (hasStraggler)
		pend.push_back(straggler);

	std::vector<size_t> order = insertionOrder(pend.size());
	size_t inserted = 0;
	for (size_t i = 0; i < order.size(); ++i)
	{
		size_t idx = order[i];
		size_t limit = idx + 2 + inserted;
		if (hasStraggler && idx == pend.size() - 1)
			limit = main.size();
		if (limit > main.size())
			limit = main.size();
		std::deque<int>::iterator pos = std::lower_bound(main.begin(), main.begin() + limit, pend[idx]);
		main.insert(pos, pend[idx]);
		++inserted;
	}
	d = main;
}

//Affichage

//affiche les 10 premiers nombres puis [...] si il y en a plus
template <typename T>
void PmergeMe::printSequence(const std::string &label, const T &c)
{
	std::cout << label;
	size_t i = 0;
	for (typename T::const_iterator it = c.begin(); it != c.end() && i < 10; ++it, ++i)
		std::cout << " " << *it;
	if (c.size() > 10)
		std::cout << " [...]";
	std::cout << std::endl;
}

//Programme

void PmergeMe::run(int argc, char **argv)
{
	parseInput(argc, argv); //lance une exception si erreur => rien n'est affiche

	//temps vector : copie des donnees dans le conteneur + tri
	std::clock_t start = std::clock(); //clock() => renvoie temps processeur utilise par le programme
	_vec.assign(_input.begin(), _input.end()); //copie tous les nb de input dans _vect
	sortVector(_vec); //utilisation methode Ford-Johnson
	double timeVec = static_cast<double>(std::clock() - start) / CLOCKS_PER_SEC * 1000000; //en microsecondes

	//temps deque : pareil
	start = std::clock();
	_deq.assign(_input.begin(), _input.end());
	sortDeque(_deq);
	double timeDeq = static_cast<double>(std::clock() - start) / CLOCKS_PER_SEC * 1000000;

	printSequence("Before:", _input);
	printSequence("After: ", _vec);
	std::cout << "Time to process a range of " << _input.size()
		<< " elements with std::vector : " << timeVec << " us" << std::endl;
	std::cout << "Time to process a range of " << _input.size()
		<< " elements with std::deque  : " << timeDeq << " us" << std::endl;
}