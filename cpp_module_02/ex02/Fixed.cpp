#include "Fixed.hpp"
#include <cmath>

Fixed::Fixed() : value(0) {
}

Fixed::Fixed(const int rawInt) : value(rawInt << fractionalBits) {
}

Fixed::Fixed(const float rawFloat) : value(roundf(rawFloat * (1 << fractionalBits))) {
}

Fixed::Fixed(const Fixed& other) : value(other.value) {
}

Fixed& Fixed::operator=(const Fixed& rhs) {
	if (this != &rhs)
		this->value = rhs.value;
	return *this;
}

Fixed::~Fixed() {
}

int Fixed::getRawBits() const {
	return this->value;
}

void Fixed::setRawBits(const int raw) {
	this->value = raw;
}

float Fixed::toFloat() const {
	return static_cast<float>(this->value) / (1 << fractionalBits);
}

int Fixed::toInt() const {
	return this->value >> fractionalBits;
}

bool Fixed::operator>(const Fixed& other) const {
	return this->value > other.value;
}

bool Fixed::operator<(const Fixed& other) const {
	return this->value < other.value;
}

bool Fixed::operator>=(const Fixed& other) const {
	return this->value >= other.value;
}

bool Fixed::operator<=(const Fixed& other) const {
	return this->value <= other.value;
}

bool Fixed::operator==(const Fixed& other) const {
	return this->value == other.value;
}

bool Fixed::operator!=(const Fixed& other) const {
	return this->value != other.value;
}

Fixed Fixed::operator+(const Fixed& other) const {
	Fixed result;
	result.setRawBits(this->value + other.value);
	return result;
}

Fixed Fixed::operator-(const Fixed& other) const {
	Fixed result;
	result.setRawBits(this->value - other.value);
	return result;
}

Fixed Fixed::operator*(const Fixed& other) const {
	Fixed result;
	result.setRawBits((static_cast<long>(this->value) * other.value) >> fractionalBits);
	return result;
}

Fixed Fixed::operator/(const Fixed& other) const {
	Fixed result;
	result.setRawBits((static_cast<long>(this->value) << fractionalBits) / other.value);
	return result;
}

Fixed& Fixed::operator++() {
	this->value += 1;
	return *this;
}

Fixed Fixed::operator++(int) {
	Fixed old = *this;
	this->value += 1;
	return old;
}

Fixed& Fixed::operator--() {
	this->value -= 1;
	return *this;
}

Fixed Fixed::operator--(int) {
	Fixed old = *this;
	this->value -= 1;
	return old;
}

Fixed& Fixed::min(Fixed& a, Fixed& b) {
	return (a.value < b.value) ? a : b;
}

const Fixed& Fixed::min(const Fixed& a, const Fixed& b) {
	return (a.value < b.value) ? a : b;
}

Fixed& Fixed::max(Fixed& a, Fixed& b) {
	return (a.value > b.value) ? a : b;
}

const Fixed& Fixed::max(const Fixed& a, const Fixed& b) {
	return (a.value > b.value) ? a : b;
}

std::ostream& operator<<(std::ostream& out, const Fixed& fixed) {
	out << fixed.toFloat();
	return out;
}
