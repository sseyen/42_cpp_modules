#include "Intern.hpp"
#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

static void testForm(const Intern& intern, Bureaucrat& boss, const std::string& name, const std::string& target) {
	std::cout << "--- " << name << " ---" << std::endl;
	AForm* form = intern.makeForm(name, target);
	if (form) {
		std::cout << *form << std::endl;
		boss.signForm(*form);
		boss.executeForm(*form);
		delete form;
	}
}

int main() {
	std::srand(std::time(NULL));

	Intern someRandomIntern;
	Bureaucrat boss("Number 1.0", 1);

	testForm(someRandomIntern, boss, "shrubbery creation", "home");
	testForm(someRandomIntern, boss, "robotomy request", "Bender");
	testForm(someRandomIntern, boss, "presidential pardon", "Fry");
	testForm(someRandomIntern, boss, "coffee request", "Hermes");
	return 0;
}
