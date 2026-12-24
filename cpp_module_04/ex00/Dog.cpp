#include "Dog.hpp"
#include "Animal.hpp"
#include <iostream>

Dog::Dog() : Animal() {
	this->type = "Dog";
	std::cout << "Dog: constructor called" << std::endl;
}

Dog::Dog(const Dog& other) : Animal(other) {
}

Dog& Dog::operator=(const Dog& other) {
	if (this != &other) {
		Animal::operator=(other);
	}
	return *this;
}

Dog::~Dog() {
	std::cout << "Dog: destructor called" << std::endl;
}

void Dog::makeSound() const {
	std::cout << "Bark!" << std::endl;
}
