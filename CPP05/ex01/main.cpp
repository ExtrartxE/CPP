#include "Bureaucrat.hpp"
#include "Form.hpp"

static void title(const std::string &t) {
	std::cout << std::endl << "===== " << t << " =====" << std::endl;
}

int main() {
	title("Construction de formulaires invalides");
	try {
		Form f("Permis", 0, 50); //grade de 0 pour signer. Grade pour exeecuter  =>exo suivant
	}
	catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}
	try {
		Form f("Permis", 50, 151); //151
	}
	catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}

	
	title("Lea (30) signe le formulaire Permis (50)");
	try {
		Bureaucrat lea("Lea", 30);
		Form permis("Permis", 50, 25);
		std::cout << permis << std::endl; //ici pas encore signe
		lea.signForm(permis); //signe par Lea car son niveau > a 50 
		std::cout << permis << std::endl; //formulaire signe
	}
	catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}

	title("Sara (50) signe a la borne exacte (50)");
	try {
		Bureaucrat sara("Sara", 50);
		Form permis("Permis", 50, 25);
		sara.signForm(permis);
		std::cout << permis << std::endl;
	}
	catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}

	title("Nina (80) n'a pas le grade pour signer (50)");
	try {
		Bureaucrat nina("Nina", 80);
		Form permis("Permis", 50, 25);
		nina.signForm(permis);
		std::cout << permis << std::endl;
	}
	catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}

	title("beSigned appele directement : l'exception remonte au main");
	try {
		Bureaucrat nina("Nina", 80);
		Form permis("Permis", 50, 25);
		permis.beSigned(nina);
		std::cout << "Cette ligne ne doit jamais s'afficher" << std::endl;
	}
	catch (Form::GradeTooLowException &e) {
		std::cout << "Form::GradeTooLowException: " << e.what() << std::endl;
	}

	title("Copie et assignation");
	Bureaucrat lea("Lea", 1);
	Form a("Contrat", 10, 5);
	lea.signForm(a);
	Form b(a);
	Form c("Facture", 100, 100);
	c = a;
	std::cout << a << std::endl << b << std::endl << c << std::endl;

	return 0;
}
