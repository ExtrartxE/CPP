#include "ScalarConverter.hpp"
#include <iostream>
#include <sstream>
#include <iomanip>
#include <cstdlib>
#include <cerrno>
#include <climits>
#include <cctype>
#include <cmath>
#include <limits>

enum e_type
{
	CHAR, //0 'x'
	INT, //1   42, -7
	FLOAT, //2   4.2, -0.5
	DOUBLE, //3  4.2f, +1.0f
	INVALID //4
};

ScalarConverter::ScalarConverter() {}
ScalarConverter::ScalarConverter(const ScalarConverter &other) { (void)other; }
ScalarConverter &ScalarConverter::operator=(const ScalarConverter &other)
{
	(void)other;
	return *this;
}
ScalarConverter::~ScalarConverter() {}


//fct recoit un string et renvoie son type : CHAR, INT, FLOAT , DOUBLIE ou INVALID
static e_type	detectType(const std::string &s)
{
	size_t	len = s.length();
	//char sans apostrophe, si chaine fait 1 caractere + pas un nb alors char
	if (len == 1 && !std::isdigit(static_cast<unsigned char>(s[0])))
		return CHAR;
	//si chaine fait 3 avec ' '
	if (len == 3 && s[0] == '\'' && s[2] == '\'')
		return CHAR;
	//noms des valeurs speciales des nb a virgules.
	if (s == "nanf" || s == "+inff" || s == "-inff" || s == "inff")
		return FLOAT;
	if (s == "nan" || s == "+inf" || s == "-inf" || s == "inf")
		return DOUBLE;

	//si dernier caractere est f alors on met de cote. Sinon on regarde chaine
	size_t	end = (s[len - 1] == 'f') ? len - 1 : len;
	size_t	i = (s[0] == '+' || s[0] == '-') ? 1 : 0; //si positif ou neg
	int		dots = 0; 
	bool	digit = false;

	if (i >= end) //si rien en dehors + - ou f
		return INVALID;
	for (; i < end; i++)
	{
		if (s[i] == '.')
			dots++; //compte .
		else if (std::isdigit(static_cast<unsigned char>(s[i])))
			digit = true; //si chiffre 1
		else
			return INVALID;
	}
	if (!digit || dots > 1)
		return INVALID;
	if (dots == 0) //si pas de . alors soit int soit pb
		return (end == len) ? INT : INVALID;
	return (end == len) ? DOUBLE : FLOAT; //si pas de f alors double, sinon float
}

//fct qui permet d'afficher les flottants ou double correctmeent
template <typename T> //permet d'ecrire 1 fct et pas 2 pour le meme probleme
static std::string	format(T value)
{
	std::ostringstream	oss; //permet d'ecrire dans une string pour eviter d ecrire avec cout
 	
	//verification pour eviter NaN ou chiffre trop grand (infini, ...)
	if (value == value && std::fabs(value) < 1e16 && value == std::floor(value)) //floor = valeur nb entier ? 
		oss << std::fixed << std::setprecision(1) << value; //alors on l'affiche avec chiffre apres virgule .0
	else
		oss << value; //si nan, infini,  ... alors laisse affichage par defaut
	return oss.str();
}

static void	printImpossible()
{
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	std::cout << "float: impossible" << std::endl;
	std::cout << "double: impossible" << std::endl;
}

//recoit valeur en double (pour representer tous les types). Et affiche les 4 lignes du resultats 
static void	display(double d)
{
	bool	isNan = (d != d);
	bool	isInf = (d == std::numeric_limits<double>::infinity()
				|| d == -std::numeric_limits<double>::infinity()); //- inf et +inf

	std::cout << "char: ";
	if (isNan || isInf || d < 0 || d > 127)
		std::cout << "impossible" << std::endl;
	else if (!std::isprint(static_cast<int>(d))) //pas affichable, imprimmable comme \0
		std::cout << "Non displayable" << std::endl;
	else
		std::cout << "'" << static_cast<char>(d) << "'" << std::endl; //affiche en format char

	std::cout << "int: ";
	if (isNan || d < static_cast<double>(INT_MIN) || d > static_cast<double>(INT_MAX)) //impossible si NaN, int min ou int max
		std::cout << "impossible" << std::endl;
	else
		std::cout << static_cast<int>(d) << std::endl; //static cast coupe partie decimale sans arrondir

	std::cout << "float: ";
	if (!isNan && !isInf && std::fabs(d) > std::numeric_limits<float>::max())
		std::cout << "impossible" << std::endl;
	else
		std::cout << format(static_cast<float>(d)) << "f" << std::endl; //avec un f a la fin

	std::cout << "double: " << format(d) << std::endl;
}

void	ScalarConverter::convert(const std::string &literal)
{
	if (literal.empty()) //verifie si chaine n est pas vide
	{
		std::cerr << "Error: empty literal" << std::endl;
		return ;
	}

	e_type	type = detectType(literal); //envoie vers le type donc permet de savoir CHAR INT  FLOAT DOUBLE OU invalid
	double	d = 0;

	if (type == INVALID)
	{
		std::cerr << "Error: invalid literal" << std::endl;
		return ;
	}
	if (type == CHAR)
		d = static_cast<double>((literal.length() == 3) ? literal[1] : literal[0]); //convertir le char en nombre double. (prend le char sans ' ')
	else if (type == INT)
	{
		errno = 0;
		long	l = std::strtol(literal.c_str(), NULL, 10); //transofmre une chaine en nombre long (car + grand, premet d eviter exception int max)

		if (errno == ERANGE || l < INT_MIN || l > INT_MAX) //strtol met errno a ERANGE si trop long meme pour un long
			type = DOUBLE; //renvoie au bloc suivant
		else
			d = static_cast<double>(static_cast<int>(l)); //met le int en double si tt est ok
	}
	if (type == FLOAT || type == DOUBLE)
	{
		errno = 0;
		d = std::strtod(literal.c_str(), NULL); //strtod transforme chaine en double
		bool	isInf = (d == HUGE_VAL || d == -HUGE_VAL); //HUGE VAL est valeur infinie que renvoie strtod

		if ((errno == ERANGE && isInf) //si trop grand 
			|| (type == FLOAT && !isInf && d == d
				&& std::fabs(d) > std::numeric_limits<float>::max())) //float trop grand pour un float, pas infini, pas NaN, depasse le + grand float
			return printImpossible(); 
		if (type == FLOAT)
			d = static_cast<double>(static_cast<float>(d)); //passe float en double
	}
	display(d);
}