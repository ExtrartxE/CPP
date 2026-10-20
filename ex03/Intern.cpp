#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

Intern::Intern() {
}

Intern::Intern(const Intern &other) {
	(void)other;
}

Intern &Intern::operator=(const Intern &other) {
	(void)other;
	return *this;
}

Intern::~Intern() {
}

AForm *Intern::createShrubbery(const std::string &target) const {
	return new ShrubberyCreationForm(target);
}

AForm *Intern::createRobotomy(const std::string &target) const {
	return new RobotomyRequestForm(target);
}

AForm *Intern::createPresidential(const std::string &target) const {
	return new PresidentialPardonForm(target);
}
//on cree 2 tableaux alignes.
AForm *Intern::makeForm(const std::string &name, const std::string &target) const {
	const std::string	names[3] = { //contient les noms
		"shrubbery creation",
		"robotomy request",
		"presidential pardon"
	};
	AForm	*(Intern::*creators[3])(const std::string &) const = { //contient des pointeurs sur fcts membres
		&Intern::createShrubbery,
		&Intern::createRobotomy,
		&Intern::createPresidential
	};
//cherche nom avec une boucle et on appelle la fonction qui est au meme indice
	for (int i = 0; i < 3; i++) {
		if (name == names[i]) {
			std::cout << "Intern creates " << name << std::endl;
			return (this->*creators[i])(target);
		}
	}
	std::cout << "Intern couldn't create " << name
		<< " because this form doesn't exist." << std::endl;
	return NULL;
}