#include "ShrubberyCreationForm.hpp"
#include <fstream>

const char* ShrubberyCreationForm::FileOpenException::what() const throw() {
	return "Could not open file";
}

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137), target("target") {
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target)
	: AForm("ShrubberyCreationForm", 145, 137), target(target) {
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other)
	: AForm(other), target(other.target) {
}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other) {
	AForm::operator=(other);
	this->target = other.target;
	return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {
}

void ShrubberyCreationForm::executeAction() const {
	std::string path = target + "_shrubbery";
	std::ofstream out(path.c_str());
	if (!out)
		throw ShrubberyCreationForm::FileOpenException();
	out << "     *             *" << std::endl;
	out << "    ***           ***" << std::endl;
	out << "   *****         *****" << std::endl;
	out << "  *******       *******" << std::endl;
	out << " *********     *********" << std::endl;
	out << "    |||           |||" << std::endl;
}
