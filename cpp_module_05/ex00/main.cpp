#include "Bureaucrat.hpp"
#include <iostream>

int main() {
	Bureaucrat walter("Walter White", 3);
	std::cout << walter << '\n';
	walter.incrementGrade();
	std::cout << "After promotion - " << walter << '\n';
	walter.decrementGrade();
	std::cout << "After demotion - " << walter << '\n';

	Bureaucrat copy(walter);
	Bureaucrat saul;
	saul = walter;
	std::cout << "Copy - " << copy << '\n';
	std::cout << "Assignment - " << saul << '\n';

	try {
		Bureaucrat invalid("Gus", 0);
	} catch (const std::exception& e) {
		std::cout << "Grade 0 - " << e.what() << '\n';
	}

	try {
		Bureaucrat invalid("Jesse", 151);
	} catch (const std::exception& e) {
		std::cout << "Grade 151 - " << e.what() << '\n';
	}

	try {
		Bureaucrat boss("Gus", 1);
		boss.incrementGrade();
	} catch (const std::exception& e) {
		std::cout << "Promote grade 1 - " << e.what() << '\n';
	}

	try {
		Bureaucrat rookie("Jesse", 150);
		rookie.decrementGrade();
	} catch (const std::exception& e) {
		std::cout << "Demote grade 150 - " << e.what() << '\n';
	}
	return 0;
}
