#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

static void title(const std::string &t) {
	std::cout << std::endl << "===== " << t << " =====" << std::endl;
}

int main() {
	Bureaucrat	lea("Lea", 1);
	Bureaucrat	sara("Sara", 50);
	Bureaucrat	nina("Nina", 140);

	std::cout << lea << std::endl << sara << std::endl << nina << std::endl;

	title("Executer un formulaire non signe");
	ShrubberyCreationForm	garden("garden");
	std::cout << garden << std::endl;
	lea.executeForm(garden);

	title("Nina (140) signe Shrubbery (145) mais ne peut pas l'executer (137)");
	nina.signForm(garden);
	nina.executeForm(garden);

	title("Sara (50) execute Shrubbery : fichier garden_shrubbery cree");
	sara.executeForm(garden);

	title("Robotomy : Nina (140) ne peut pas signer (72)");
	RobotomyRequestForm	robot("Bender");
	nina.signForm(robot);
	std::cout << robot << std::endl;

	title("Robotomy : Sara (50) signe mais ne peut pas executer (45)");
	sara.signForm(robot);
	sara.executeForm(robot);

	title("Robotomy : Lea (1) execute 4 fois (50% de reussite)");
	for (int i = 0; i < 4; i++)
		lea.executeForm(robot);

	title("Presidential : Sara (50) ne peut pas signer (25)");
	PresidentialPardonForm	pardon("Arthur Dent");
	sara.signForm(pardon);

	title("Presidential : Lea (1) signe et execute");
	lea.signForm(pardon);
	lea.executeForm(pardon);

	title("Polymorphisme : AForm* vers une classe fille");
	AForm	*form = new PresidentialPardonForm("Ford Prefect");
	std::cout << *form << std::endl;
	lea.signForm(*form);
	lea.executeForm(*form);
	delete form;

	title("execute appele directement : l'exception remonte au main");
	try {
		PresidentialPardonForm	unsigned_form("Marvin");
		unsigned_form.execute(lea);
		std::cout << "Cette ligne ne doit jamais s'afficher" << std::endl;
	}
	catch (AForm::FormNotSignedException &e) {
		std::cout << "AForm::FormNotSignedException: " << e.what() << std::endl;
	}

	return 0;
}