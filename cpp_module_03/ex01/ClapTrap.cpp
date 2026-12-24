#include "ClapTrap.hpp"
#include <iostream>

ClapTrap::ClapTrap() : name("Default"), hitPoints(10), energyPoints(10), attackDamage(0) {
	std::cout << "ClapTrap " << this->name << " constructor called" << std::endl;
}

ClapTrap::ClapTrap(const std::string& name) : name(name), hitPoints(10), energyPoints(10), attackDamage(0) {
	std::cout << "ClapTrap " << this->name << " constructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other) {
	*this = other;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other) {
	if (this != &other) {
		this->name = other.name;
		this->hitPoints = other.hitPoints;
		this->energyPoints = other.energyPoints;
		this->attackDamage = other.attackDamage;
	}
	return *this;
}

ClapTrap::~ClapTrap() {
	std::cout << "ClapTrap " << this->name << " destructor called" << std::endl;
}

void ClapTrap::attack(const std::string& target) {
	if (this->hitPoints == 0 || this->energyPoints == 0)
		return;

	this->energyPoints -= 1;
	std::cout << this->name << " attacks " << target << ", causing "
		<< this->attackDamage << " point(s) of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount) {
	if (this->hitPoints <= 0 || amount == 0)
		return;

	this->hitPoints -= amount;
	if (this->hitPoints < 0)
		this->hitPoints = 0;
	std::cout << this->name << " takes " << amount << " point(s) of damage!" << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount) {
	if (amount == 0 || this->energyPoints == 0 || this->hitPoints == 0)
		return;

	this->hitPoints += amount;
	this->energyPoints -= 1;
	std::cout << this->name << " repairs itself for " << amount << " point(s)!" << std::endl;
}
