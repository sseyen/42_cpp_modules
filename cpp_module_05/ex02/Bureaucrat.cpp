#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include <iostream>

const char* Bureaucrat::GradeTooHighException::what() const throw() {
	return "Grade is too high";
}

const char* Bureaucrat::GradeTooLowException::what() const throw() {
	return "Grade is too low";
}

Bureaucrat::Bureaucrat(const std::string& name, int grade) : name(name), grade(grade) {
	if (this->grade > LOWEST_GRADE)
		throw Bureaucrat::GradeTooLowException();
	if (this->grade < HIGHEST_GRADE)
		throw Bureaucrat::GradeTooHighException();
}

Bureaucrat::Bureaucrat() : name("Saul Goodman"), grade(LOWEST_GRADE) {
}

Bureaucrat::Bureaucrat(const Bureaucrat& other) : name(other.name), grade(other.grade) {
}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other) {
	this->grade = other.grade;
	return *this;
}

Bureaucrat::~Bureaucrat() {
}

const std::string& Bureaucrat::getName() const {
	return this->name;
}

int Bureaucrat::getGrade() const {
	return this->grade;
}
		
void Bureaucrat::incrementGrade() {
	if (this->grade - 1 < HIGHEST_GRADE)
		throw Bureaucrat::GradeTooHighException();
	this->grade--;
}

void Bureaucrat::decrementGrade() {
	if (this->grade + 1 > LOWEST_GRADE)
		throw Bureaucrat::GradeTooLowException();
	this->grade++;
}

void Bureaucrat::signForm(AForm& f) {
	try {
		f.beSigned(*this);
		std::cout << this->name << " signed " << f.getName() << std::endl;
	}
	catch (const std::exception& e) {
		std::cout << this->name << " couldn't sign " << f.getName() << " because " << e.what() << "." << std::endl;
	}
}

void Bureaucrat::executeForm(const AForm& f) const {
	try {
		f.execute(*this);
		std::cout << this->name << " executed " << f.getName() << std::endl;
	}
	catch (const std::exception& e) {
		std::cout << this->name << " couldn't execute " << f.getName() << " because " << e.what() << "." << std::endl;
	}
}


std::ostream& operator<<(std::ostream& os, const Bureaucrat& b) {
	os << b.getName() << ", bureaucrat grade " << b.getGrade() << ".";
	return os;
}
