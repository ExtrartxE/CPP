/*
THROW : cree un objet exception et le lance. La fonction s'arrete net,
mais l'exception ne s'arrete pas a l'appelant : elle remonte niveau apres
niveau, en sautant le reste du code de chaque fonction, jusqu'a trouver
un catch du bon type. Si aucun catch -> le programme s'arrete (terminate).

TRY : delimite le code dans lequel on accepte qu'une exception arrive.
Un catch ne recoit que les exceptions venues de son try.

CATCH : comme un parametre de fonction. Il recoit l'exception si son type
correspond (meme classe OU classe mere, ex: std::exception).
- Les catch sont testes dans l'ordre, le 1er qui correspond gagne
  -> mettre std::exception en dernier.
- Toujours par reference (&), sinon slicing.
- Apres le catch, on continue APRES le bloc try/catch,
  jamais la ou etait le throw.

WHAT : methode virtuelle de std::exception, renvoie un message generique.
On la redefinit dans nos exceptions pour renvoyer notre propre message.
Grace a virtual, catch (std::exception &e) + e.what() appelle NOTRE
version (meme mecanisme que Animal& -> Dog::makeSound dans CPP04).
Signature obligatoire : const char *what() const throw();
*/


#include "Bureaucrat.hpp"

/* ---------- Forme canonique ---------- */
//constructeur par defaut
Bureaucrat::Bureaucrat() : _name("Default"), _grade(_lowestGrade) { // vaut 150pts au debut. Bureaucrate est defini par defaut 
    //au grade le + bas. Logique : on ne donne pas de pouvoir aui debut a qq pas configure 
}

//constructeur avec parametre
/* &name = reference. Const car ce ne sera pas modifie.
On remplit grade avec la valeur recue et on modifie dans la fonction*/
Bureaucrat::Bureaucrat(const std::string &name, int grade) : _name(name), _grade(grade) {
	if (grade < _highestGrade) //en dessous de 1 
		throw GradeTooHighException(); //-> lance exception. Throw permet que fct s aerrete immediatement
	if (grade > _lowestGrade)
		throw GradeTooLowException();
}

//constructeur de copie (construit objet)
Bureaucrat::Bureaucrat(const Bureaucrat &other) : _name(other._name), _grade(other._grade) { 
}

//Operateur d assignation (objet existe deja)
// _name est const : on ne peut copier que le grade
Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other) {
	if (this != &other)
		_grade = other._grade;
	return *this;
}

//destructeur
Bureaucrat::~Bureaucrat() {
}

/* ---------- Getters ---------- */
// const ne modifie pas l'objet
//renvoie ici une reference a name
const std::string &Bureaucrat::getName() const {
	return _name;
}

int Bureaucrat::getGrade() const {
	return _grade;
}

/* ---------- Grade ---------- */

// Monter en grade = le nombre diminue (3 -> 2)
void Bureaucrat::incrementGrade() {
	if (_grade - 1 < _highestGrade)
		throw GradeTooHighException(); //ici reste toujours a 1, ne descend pas et est valide
	_grade--;
}

// Descendre en grade = le nombre augmente (2 -> 3)
void Bureaucrat::decrementGrade() {
	if (_grade + 1 > _lowestGrade)
		throw GradeTooLowException();
	_grade++;
}

/* ---------- Exceptions ---------- */
// 2 :: :: car une classe est dans une classe
const char *Bureaucrat::GradeTooHighException::what() const throw() {
	return "grade is too high";
}

const char *Bureaucrat::GradeTooLowException::what() const throw() {
	return "grade is too low";
}

/* ---------- Insertion ---------- */

std::ostream &operator<<(std::ostream &out, const Bureaucrat &b) {
	out << b.getName() << ", bureaucrat grade " << b.getGrade() << ".";
	return out;
}