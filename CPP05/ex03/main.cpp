#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "Intern.hpp"

static void title(const std::string &t) {
	std::cout << std::endl << "===== " << t << " =====" << std::endl;
}

static void useForm(const Bureaucrat &b, AForm *form) {
	if (!form)
		return;
	std::cout << *form << std::endl;
	b.signForm(*form);
	b.executeForm(*form);
	delete form;
}

int main() {
	Intern		someRandomIntern;
	Bureaucrat	lea("Lea", 1);
	Bureaucrat	nina("Nina", 140);

	title("Exemple du sujet : robotomy request pour Bender");
	AForm	*rrf = someRandomIntern.makeForm("robotomy request", "Bender");
	useForm(lea, rrf);

	title("Lea utilise les trois formulaires de l'Intern");
	useForm(lea, someRandomIntern.makeForm("shrubbery creation", "home"));
	useForm(lea, someRandomIntern.makeForm("presidential pardon", "Arthur Dent"));

	title("Nina (140) recoit un formulaire trop haut pour elle");
	useForm(nina, someRandomIntern.makeForm("presidential pardon", "Marvin"));

	title("Nom de formulaire inconnu : NULL");
	AForm	*unknown = someRandomIntern.makeForm("coffee request", "Lea");
	if (unknown == NULL)
		std::cout << "makeForm returned NULL, nothing to delete" << std::endl;

	title("Le nom doit etre exact (majuscules)");
	useForm(lea, someRandomIntern.makeForm("Robotomy Request", "Bender"));

	return 0;
}