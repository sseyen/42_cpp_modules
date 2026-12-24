#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
	std::srand(std::time(NULL));

	Bureaucrat hermes("Hermes Conrad", 36);
	Bureaucrat morgan("Morgan Proctor", 19);
	Bureaucrat boss("Number 1.0", 1);

	std::cout << "--- Shrubbery ---" << std::endl;
	ShrubberyCreationForm shrubbery("home");
	std::cout << shrubbery << std::endl;
	hermes.executeForm(shrubbery);
	hermes.signForm(shrubbery);
	hermes.executeForm(shrubbery);

	std::cout << "--- Robotomy ---" << std::endl;
	RobotomyRequestForm robotomy("Bender");
	hermes.signForm(robotomy);
	for (int i = 0; i < 4; i++)
		hermes.executeForm(robotomy);

	std::cout << "--- Pardon ---" << std::endl;
	PresidentialPardonForm pardon("Fry");
	hermes.signForm(pardon);
	morgan.signForm(pardon);
	morgan.executeForm(pardon);
	boss.executeForm(pardon);

	std::cout << "--- File error ---" << std::endl;
	ShrubberyCreationForm badTarget("no_such_dir/home");
	boss.signForm(badTarget);
	boss.executeForm(badTarget);
	return 0;
}
