#include <iostream>
#include <fstream>
#include <string>

int	checkEmpty(std::string str)
{
	if (str.empty())
	{
		std::cout << "Error : the string is empty" << std::endl;
		return (1);
	}
	return (0);
}

void replaceLine(std::string &line, std::string oldStr, std::string newStr)
{
	size_t	actualPos = 0;
	size_t	posChange;

	while ((posChange = line.find(oldStr, actualPos)) != std::string::npos)
	{
		line.erase(posChange, oldStr.length());
		line.insert(posChange, newStr);
		actualPos = posChange + newStr.length();
	}
}

int	main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cout << "Problem : ./sed <filename> <s1> <s2>" << std::endl;
		return (1);
	}

	std::string	filename;
	std::string	s1 = av[2]; //a changer
	std::string	s2 = av[3]; //nouvelle
	std::string	line;

	if (checkEmpty(s1))
		return (1);
	std::ifstream ifs(av[1]); //lecture fichier
	if (!ifs.is_open())
	{
		std::cout << "Problem with ifstream open" << std::endl;
		return (1);
	}
	filename = av[1];
	filename +=  ".replace";
	std::ofstream ofs(filename.c_str()); //ecriture
	if (!ofs.is_open())
	{
		std::cout << "Problem with ofstream open" << std::endl;
		ifs.close();
		return (1);
	}
	while (getline(ifs, line))
	{
		replaceLine(line, s1, s2);
		ofs << line << std::endl;
	}
	return (0);
}