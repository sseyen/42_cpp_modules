#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

int main() {
	Bureaucrat walter("Walter White", 50);
	Bureaucrat jesse("Jesse Pinkman", 51);
	Form license("Cooking License", 50, 30);
	std::cout << license << std::endl;

	jesse.signForm(license);
	std::cout << license << std::endl;
	walter.signForm(license);
	std::cout << license << std::endl;

	Form copy(license);
	Form assigned;
	assigned = license;
	std::cout << "Copy - " << copy << std::endl;
	std::cout << "Assignment - " << assigned << std::endl;

	try {
		Form invalid("Invalid", 0, 50);
	} catch (const std::exception& e) {
		std::cout << "Grade to sign 0 - " << e.what() << std::endl;
	}

	try {
		Form invalid("Invalid", 50, 151);
	} catch (const std::exception& e) {
		std::cout << "Grade to execute 151 - " << e.what() << std::endl;
	}
	return 0;
}
