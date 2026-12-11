/*
	Choix du conteneur : std::map<date, taux>

	 Avantages :
	- clés triées automatiquement (les dates sont rangées dans l'ordre)
    - clés uniques (une date = un seul taux)
	- recherche rapide
	- lower_bound() trouve la 1re date >= à celle demandée,
	   puis --it donne la date inférieure la plus proche
*/


#ifndef BITCOINEXCHANGE_HPP
# define BITCOINEXCHANGE_HPP

# include <map>
# include <string>

class BitcoinExchange
{
public:
	BitcoinExchange();
	BitcoinExchange(const BitcoinExchange &other);
	BitcoinExchange &operator=(const BitcoinExchange &other);
	~BitcoinExchange();

	void	loadDatabase(const std::string &filename);
	void	processInput(const std::string &filename) const;

private:
	std::map<std::string, double>	_rates;

	void		processLine(const std::string &rawLine) const;
	double		getRate(const std::string &date) const;

	static std::string	trim(const std::string &str);
	static bool			isValidDate(const std::string &date);
	static bool			isValidNumber(const std::string &str);
};

#endif