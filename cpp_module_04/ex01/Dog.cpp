#include "Dog.hpp"
#include "Animal.hpp"
#include <iostream>

Dog::Dog() : Animal() {
	this->type = "Dog";
	this->brain = new Brain();
	std::cout << "Dog: constructor called" << std::endl;
}

Dog::Dog(const Dog& other) : Animal(other), brain(new Brain(*other.brain)) {
}

Dog& Dog::operator=(const Dog& other) {
	if (this != &other) {
		delete this->brain;
		this->brain = new Brain(*other.brain);
		Animal::operator=(other);
	}
	return *this;
}

Dog::~Dog() {
	std::cout << "Dog: destructor called" << std::endl;
	delete this->brain;
}

void Dog::makeSound() const {
	std::cout << "Bark!" << std::endl;
}

Brain* Dog::getBrain() const {
	return this->brain;
}
