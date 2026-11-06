#include "BitcoinExchange.hpp"
#include <fstream>
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <cctype>
#include <stdexcept>


//Forme canonique
BitcoinExchange::BitcoinExchange() {}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &other) : _rates(other._rates) {}

BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other)
{
	if (this != &other)
		_rates = other._rates;
	return *this;
}

BitcoinExchange::~BitcoinExchange() {}

//Outils

// Retire espaces, tabulations et \r en début et fin de chaîne
//trim()=> renvoie une nouvelle string
//syubstr() => renvoie une copie d'une partie de la string (index de départ, longueur) 
std::string BitcoinExchange::trim(const std::string &str)
{
	const char *ws = " \t\r\n"; //liste des caracteres a enlever
	std::string::size_type start = str.find_first_not_of(ws); //1er caractere pas dans la liste
	if (start == std::string::npos)
		return "";
	std::string::size_type end = str.find_last_not_of(ws); //derniere caractere pas ds la liste
	return str.substr(start, end - start + 1); //renvoie du 1er au dernier caractere pas ds la liste
}


// 2000 : divisible par 400 -> ANNÉE BISSEXTILE
// 1900 : divisible par 100 mais pas 400 -> PAS bissextile
// 2024 : divisible par 4, pas par 100 -> ANNÉE BISSEXTILE
// 2023 : pas divisible par 4 -> PAS bissextile
// Vérifie le format YYYY-MM-DD et que la date existe vraiment (années bissextiles incluses)
bool BitcoinExchange::isValidDate(const std::string &date)
{
	if (date.size() != 10 || date[4] != '-' || date[7] != '-') // Format : YYYY-MM-DD (exactement 10 caractères)
		return false;
	for (std::string::size_type i = 0; i < date.size(); ++i)
	{
		if (i == 4 || i == 7)
			continue;
		if (!std::isdigit(static_cast<unsigned char>(date[i])))     // Vérifier que année, mois, jour sont des chiffres
			return false;
	}
	int year = std::atoi(date.substr(0, 4).c_str());
	int month = std::atoi(date.substr(5, 2).c_str());
	int day = std::atoi(date.substr(8, 2).c_str());

	if (month < 1 || month > 12 || day < 1)
		return false;
	int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};  // jours par mois : index 0 = janvier, donc month - 1
    // Une année est bissextile si :
    // - Divisible par 4 ET non divisible par 100
    // - OU divisible par 400
	bool leap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
	if (month == 2 && leap)
		return day <= 29;
	if (day <= daysInMonth[month - 1]) //retourne 1 si bon, 0 si faux
    	return true;
	else
   		return false;
}

// Accepte : [signe] chiffres [. chiffres]  (ex: "3", "-1", "1.2", "0.5")
// Refuse : "", "abc", "1.2.3", "12a", "inf", "nan"...
bool BitcoinExchange::isValidNumber(const std::string &str)
{
	std::string::size_type i = 0;
	bool hasDigit = false;

	if (i < str.size() && (str[i] == '+' || str[i] == '-'))
		++i;
	while (i < str.size() && std::isdigit(static_cast<unsigned char>(str[i])))
	{
		++i;
		hasDigit = true;
	}
	if (i < str.size() && str[i] == '.')
	{
		++i;
		while (i < str.size() && std::isdigit(static_cast<unsigned char>(str[i])))
		{
			++i;
			hasDigit = true;
		}
	}
	return hasDigit && i == str.size();
}

//Chargement de la base data.csv
//=>lit data.csv et range chaque date avec le taux dans la map _rates. 
void BitcoinExchange::loadDatabase(const std::string &filename)
{
	std::ifstream file(filename.c_str()); //ouvre fichier data.csv
	if (!file.is_open())
		throw std::runtime_error("Error: could not open database.");

	std::string line;
	if (!std::getline(file, line)) // saute l'en tete "date,exchange_rate", si getline echoue alors fichier vide
		throw std::runtime_error("Error: database is empty.");

	while (std::getline(file, line))
	{
		line = trim(line); //trim () = >enleve caracteres blancs (\t, \r, \n) et renvoie string sans
		if (line.empty())
			continue; //passe suivante
		std::string::size_type comma = line.find(','); //renvoie position de , 
		if (comma == std::string::npos) //si pas de , 
			throw std::runtime_error("Error: corrupted database => " + line);

		std::string date = trim(line.substr(0, comma)); //date
		std::string rate = trim(line.substr(comma + 1)); //taux
		if (!isValidDate(date) || !isValidNumber(rate))
			throw std::runtime_error("Error: corrupted database => " + line);

		_rates[date] = std::strtod(rate.c_str(), NULL); //strtod convertie le texte du taux en double (ex "0.3")
														//insere date avec son taux dans la map.
	}
	if (_rates.empty())
		throw std::runtime_error("Error: database is empty.");
}

/* Recherche du taux */

// Retourne le taux à la date demandée, ou à la date la plus proche AVANT
//Utilisation de it->first pour date et it->second pour taux
double BitcoinExchange::getRate(const std::string &date) const
{
	// lower_bound : premier élément dont la clé est >= date
	std::map<std::string, double>::const_iterator it = _rates.lower_bound(date); //place it sur la premiere date sup ou egale a celle demandee

	if (it != _rates.end() && it->first == date)
		return it->second;              // date exacte trouvée
	if (it == _rates.begin())  //si pas trouve et 1ere date de base alors erreur
		throw std::runtime_error("Error: no data before => " + date);
	--it;                               // on recule d'un cran : date inférieure
	return it->second; //retourne le taux 
}

/* Traitement du fichier input.txt */

//Pour quantite de bitcoins, doit etre entre 0 et 1000
void BitcoinExchange::processInput(const std::string &filename) const
{
	std::ifstream file(filename.c_str()); //ouverture fichier
	if (!file.is_open())
		throw std::runtime_error("Error: could not open file.");

	std::cout << std::setprecision(10); //cout affichera 10 chiffres et non 6 

	std::string line;
	bool firstLine = true;
	while (std::getline(file, line)) //lit les lignes du fichier 1 par 1
	{
		if (firstLine) //pour en tete
		{
			firstLine = false;
			if (trim(line) == "date | value") //si bon format
				continue; 
		}
		processLine(line);
	}
}


void BitcoinExchange::processLine(const std::string &rawLine) const
{
	std::string line = trim(rawLine); //enleve caracte blanc du debut et fin
	if (line.empty())
		return;

	std::string::size_type sep = line.find(" | "); //cherche separteur pour : date | valeur
	if (sep == std::string::npos) //si absent
	{
		std::cerr << "Error: bad input => " << line << std::endl; //utilisation cerr : sortie d'erreur
		return;
	}

	std::string date = line.substr(0, sep); //date
	std::string valueStr = line.substr(sep + 3); // valeur (nb bitcoins) (+ 3 pour passer | )
	if (!isValidDate(date) || !isValidNumber(valueStr))
	{
		std::cerr << "Error: bad input => " << line << std::endl;
		return;
	}

	double value = std::strtod(valueStr.c_str(), NULL); //strtod convertie valeur en double
	if (value < 0)// valeur possible entre 0 et 1000
	{
		std::cerr << "Error: not a positive number." << std::endl;
		return;
	}
	if (value > 1000)
	{
		std::cerr << "Error: too large a number." << std::endl; 
		return;
	}

	try
	{
		double rate = getRate(date); //renvoie le taux de la date ou date inferieur + proche
		std::cout << date << " => " << valueStr << " = " << value * rate << std::endl; //format demande
	}
	catch (const std::exception &e)
	{
		std::cerr << e.what() << std::endl; 
	}
}
