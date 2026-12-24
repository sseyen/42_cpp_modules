#include "AForm.hpp"
#include "Bureaucrat.hpp"

const char* AForm::GradeTooHighException::what() const throw() {
	return "Grade is too high";
}

const char* AForm::GradeTooLowException::what() const throw() {
	return "Grade is too low";
}

const char* AForm::FormNotSignedException::what() const throw() {
	return "Form is not signed";
}

AForm::AForm() : name("AForm"), isSigned(false), gradeToSign(HIGHEST_GRADE), gradeToExecute(HIGHEST_GRADE) {
}

AForm::AForm(const std::string& name, int gradeToSign, int gradeToExecute)
	: name(name), isSigned(false), gradeToSign(gradeToSign), gradeToExecute(gradeToExecute) {
	if (gradeToSign > LOWEST_GRADE || gradeToExecute > LOWEST_GRADE)
		throw AForm::GradeTooLowException();
	if (gradeToSign < HIGHEST_GRADE || gradeToExecute < HIGHEST_GRADE)
		throw AForm::GradeTooHighException();
}

AForm::AForm(const AForm& other)
	: name(other.name), isSigned(other.isSigned),
	  gradeToSign(other.gradeToSign), gradeToExecute(other.gradeToExecute) {
}

AForm& AForm::operator=(const AForm& other) {
	this->isSigned = other.isSigned;
	return *this;
}

AForm::~AForm() {
}

const std::string& AForm::getName() const {
	return this->name;
}

bool AForm::getSignStatus() const {
	return this->isSigned;
}

int AForm::getGradeToSign() const {
	return gradeToSign;
}

int AForm::getGradeToExecute() const {
	return gradeToExecute;
}

void AForm::beSigned(const Bureaucrat& b) {
	if (b.getGrade() > this->gradeToSign)
		throw AForm::GradeTooLowException();
	this->isSigned = true;
}

void AForm::execute(const Bureaucrat& executor) const {
	if (!this->isSigned)
		throw AForm::FormNotSignedException();
	if (executor.getGrade() > this->gradeToExecute)
		throw AForm::GradeTooLowException();
	this->executeAction();
}

std::ostream& operator<<(std::ostream& os, const AForm& f) {
	os << f.getName() << ", form, grade to sign " << f.getGradeToSign()
		<< ", grade to execute " << f.getGradeToExecute()
		<< ", signed: " << f.getSignStatus() << ".";
	return os;
}
