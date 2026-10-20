#include "Bureaucrat.hpp"

static void title(const std::string &t) {
	std::cout << std::endl << "===== " << t << " =====" << std::endl;
}

int main() {
	title("Construction valide");
	//plusieurs try car si un est une  exception alors le reste ne s affiche pas.
	//chaque objet cree dans un try est detruit pour le bloc suivant. N'existe pas dans les autres try
	try {
		Bureaucrat a("Alice", 1);
		Bureaucrat b("Bob", 150);
		Bureaucrat c("Charlie", 75);
		std::cout << a << std::endl << b << std::endl << c << std::endl;
	}
	catch (std::exception &e) { //ici exception ignoree car tout est bon
		std::cout << "Exception: " << e.what() << std::endl;
	}


	title("Construction grade 0 (trop haut)");
	try {
		Bureaucrat d("Dave", 0);
		std::cout << d << std::endl;
	}
	catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}

	title("Construction grade 151 (trop bas)");
	try {
		Bureaucrat e("Eve", 151);
		std::cout << e << std::endl;
	}
	catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}

	title("Increment : 3 -> 2 -> 1 -> exception");
	try {
		Bureaucrat f("Frank", 3);
		std::cout << f << std::endl;
		f.incrementGrade();
		std::cout << f << std::endl;
		f.incrementGrade();
		std::cout << f << std::endl;
		f.incrementGrade();
		std::cout << "Cette ligne ne doit jamais s'afficher" << std::endl;
	}
	catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}

	title("Decrement : 149 -> 150 -> exception");
	try {
		Bureaucrat g("Grace", 149);
		std::cout << g << std::endl;
		g.decrementGrade();
		std::cout << g << std::endl;
		g.decrementGrade();
		std::cout << "Cette ligne ne doit jamais s'afficher" << std::endl;
	}
	catch (std::exception &e) {
		std::cout << "Exception: " << e.what() << std::endl;
	}

	title("Catch par type precis");
	try {
		Bureaucrat h("Heidi", 200);
	}
	catch (Bureaucrat::GradeTooHighException &e) {
		std::cout << "Too high: " << e.what() << std::endl;
	}
	catch (Bureaucrat::GradeTooLowException &e) {
		std::cout << "Too low: " << e.what() << std::endl;
	}

	title("Copie et assignation");
	Bureaucrat i("Ivan", 42);
	Bureaucrat j(i);
	Bureaucrat k("Judy", 100);
	k = i;
	std::cout << i << std::endl << j << std::endl << k << std::endl;

	return 0;
}