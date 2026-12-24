#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

typedef AForm* (*FormCreator)(const std::string& target);

Intern::Intern() {
}

Intern::Intern(const Intern&) {
}

Intern& Intern::operator=(const Intern&) {
	return *this;
}

Intern::~Intern() {
}

static AForm* createShrubbery(const std::string& target) {
	return new ShrubberyCreationForm(target);
}

static AForm* createRobotomy(const std::string& target) {
	return new RobotomyRequestForm(target);
}

static AForm* createPresidential(const std::string& target) {
	return new PresidentialPardonForm(target);
}

AForm* Intern::makeForm(const std::string& name, const std::string& target) const {
	const std::string names[] = {
		"shrubbery creation",
		"robotomy request",
		"presidential pardon"
	};
	const FormCreator creators[] = {
		&createShrubbery,
		&createRobotomy,
		&createPresidential
	};

	for (int i = 0; i < 3; i++) {
		if (names[i] == name) {
			std::cout << "Intern creates " << name << std::endl;
			return creators[i](target);
		}
	}
	std::cout << "Intern doesn't know this kind of form: " << name << std::endl;
	return NULL;
}
