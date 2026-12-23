#include "Bureaucrat.hpp"
#include <iostream>

int main() {
	Bureaucrat walter("Walter White", 3);
	std::cout << walter << std::endl;
	walter.incrementGrade();
	std::cout << "After promotion - " << walter << std::endl;
	walter.decrementGrade();
	std::cout << "After demotion - " << walter << std::endl;

	Bureaucrat copy(walter);
	Bureaucrat saul;
	saul = walter;
	std::cout << "Copy - " << copy << std::endl;
	std::cout << "Assignment - " << saul << std::endl;

	try {
		Bureaucrat invalid("Gus", 0);
	} catch (const std::exception& e) {
		std::cout << "Grade 0 - " << e.what() << std::endl;
	}

	try {
		Bureaucrat invalid("Jesse", 151);
	} catch (const std::exception& e) {
		std::cout << "Grade 151 - " << e.what() << std::endl;
	}

	try {
		Bureaucrat boss("Gus", 1);
		boss.incrementGrade();
	} catch (const std::exception& e) {
		std::cout << "Promote grade 1 - " << e.what() << std::endl;
	}

	try {
		Bureaucrat rookie("Jesse", 150);
		rookie.decrementGrade();
	} catch (const std::exception& e) {
		std::cout << "Demote grade 150 - " << e.what() << std::endl;
	}
	return 0;
}
