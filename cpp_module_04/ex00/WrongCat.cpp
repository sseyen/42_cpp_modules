#include "WrongCat.hpp"
#include <string>
#include <iostream>

WrongCat::WrongCat() : WrongAnimal() {
	this->type = "WrongCat";
	std::cout << this->type << ": constructor called" << std::endl;
}

WrongCat::WrongCat(const WrongCat& other) : WrongAnimal(other) {
}

WrongCat& WrongCat::operator=(const WrongCat& other) {
	if (this != &other) {
		WrongAnimal::operator=(other);
	}
	return *this;
}

WrongCat::~WrongCat() {
	std::cout << this->type << ": destructor called" << std::endl;
}

void WrongCat::makeSound() const {
	std::cout << "* wrong WrongCat noise *" << std::endl;
}
