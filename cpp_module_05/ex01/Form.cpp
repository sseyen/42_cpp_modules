#include "Form.hpp"
#include "Bureaucrat.hpp"

const char* Form::GradeTooHighException::what() const throw() {
	return "Grade is too high";
}

const char* Form::GradeTooLowException::what() const throw() {
	return "Grade is too low";
}

Form::Form()
	: name("Permission to Cook"), isSigned(false),
	  gradeToSign(HIGHEST_GRADE), gradeToExecute(HIGHEST_GRADE) {
}

Form::Form(const std::string& name, int gradeToSign, int gradeToExecute)
	: name(name), isSigned(false), gradeToSign(gradeToSign), gradeToExecute(gradeToExecute) {
	if (gradeToSign > LOWEST_GRADE || gradeToExecute > LOWEST_GRADE)
		throw Form::GradeTooLowException();
	if (gradeToSign < HIGHEST_GRADE || gradeToExecute < HIGHEST_GRADE)
		throw Form::GradeTooHighException();
}

Form::Form(const Form& other)
	: name(other.name), isSigned(other.isSigned),
	  gradeToSign(other.gradeToSign), gradeToExecute(other.gradeToExecute) {
}

Form& Form::operator=(const Form& other) {
	this->isSigned = other.isSigned;
	return *this;
}

Form::~Form() {
}

const std::string& Form::getName() const {
	return this->name;
}

bool Form::getSignStatus() const {
	return this->isSigned;
}

int Form::getGradeToSign() const {
	return gradeToSign;
}

int Form::getGradeToExecute() const {
	return gradeToExecute;
}

void Form::beSigned(const Bureaucrat& b) {
	if (b.getGrade() > this->gradeToSign)
		throw Form::GradeTooLowException();
	this->isSigned = true;
}

std::ostream& operator<<(std::ostream& os, const Form& f) {
	os << f.getName() << ", form, grade to sign " << f.getGradeToSign()
		<< ", grade to execute " << f.getGradeToExecute()
		<< ", signed: " << f.getSignStatus() << ".";
	return os;
}
