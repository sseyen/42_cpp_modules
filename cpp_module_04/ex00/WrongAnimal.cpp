#include "WrongAnimal.hpp"
#include <string>
#include <iostream>

WrongAnimal::WrongAnimal() {
	this->type = "WrongAnimal";
	std::cout << this->type << ": constructor called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& other) {
	*this = other;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other) {
	if (this != &other) {
		this->type = other.type;
	}
	return *this;
}

WrongAnimal::~WrongAnimal() {
	std::cout << this->type << ": destructor called" << std::endl;
}

void WrongAnimal::makeSound() const {
	std::cout << "* wrong WrongAnimal noise *" << std::endl;
}

std::string WrongAnimal::getType() const {
	return this->type;
}
