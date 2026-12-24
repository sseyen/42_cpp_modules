#include "Animal.hpp"
#include <string>
#include <iostream>

Animal::Animal() : type("Animal") {
	std::cout << "Animal: constructor called" << std::endl;
}

Animal::Animal(const Animal& other) {
	*this = other;
}

Animal& Animal::operator=(const Animal& other) {
	if (this != &other) {
		this->type = other.type;
	}
	return *this;
}

Animal::~Animal() {
	std::cout << "Animal: destructor called" << std::endl;
}

void Animal::makeSound() const {
	std::cout << "* undefined animal noise *" << std::endl;
}

std::string Animal::getType() const {
	return this->type;
}
