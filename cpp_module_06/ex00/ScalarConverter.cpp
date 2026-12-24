#include "ScalarConverter.hpp"
#include <iostream>
#include <cctype>
#include <cstdlib>
#include <limits>
#include <sstream>
#include <iomanip>

ScalarConverter::ScalarConverter() {
}

ScalarConverter::ScalarConverter(const ScalarConverter&) {
}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter&) {
	return *this;
}

ScalarConverter::~ScalarConverter() {
}

static bool isChar(const std::string& s) {
	return s.length() == 1 && !std::isdigit(s[0]);
}

static bool isInt(const std::string& s) {
	size_t i = 0;

	if (s[0] == '+' || s[0] == '-')
		i++;
	if (i == s.length())
		return false;
	for (; i < s.length(); i++) {
		if (!std::isdigit(s[i]))
			return false;
	}
	return true;
}

static bool isDouble(const std::string& s) {
	size_t i = 0;
	bool hasDot = false;
	bool hasDigit = false;

	if (s[0] == '+' || s[0] == '-')
		i++;
	for (; i < s.length(); i++) {
		if (std::isdigit(s[i]))
			hasDigit = true;
		else if (s[i] == '.' && !hasDot)
			hasDot = true;
		else
			return false;
	}
	return hasDot && hasDigit;
}

static bool isFloat(const std::string& s) {
	return !s.empty() && s[s.length() - 1] == 'f' && isDouble(s.substr(0, s.length() - 1));
}

static bool isPseudoFloat(const std::string& s) {
	return s == "nanf" || s == "+inff" || s == "-inff";
}

static bool isPseudoDouble(const std::string& s) {
	return s == "nan" || s == "+inf" || s == "-inf";
}

static bool isNan(double value) {
	return value != value;
}

static bool isInf(double value) {
	return value == std::numeric_limits<double>::infinity()
		|| value == -std::numeric_limits<double>::infinity();
}

static std::string formatNumber(double value, int precision) {
	std::ostringstream out;

	if (isInf(value) && value > 0)
		out << "+";
	out << std::setprecision(precision) << value;
	if (out.str().find_first_of(".en") == std::string::npos)
		out << ".0";
	return out.str();
}

static void printChar(double value) {
	if (isNan(value) || value < 0 || value > 127)
		std::cout << "char: impossible" << std::endl;
	else if (!std::isprint(static_cast<int>(value)))
		std::cout << "char: Non displayable" << std::endl;
	else
		std::cout << "char: '" << static_cast<char>(value) << "'" << std::endl;
}

static void printInt(double value) {
	if (isNan(value)
		|| value > std::numeric_limits<int>::max()
		|| value < std::numeric_limits<int>::min())
		std::cout << "int: impossible" << std::endl;
	else
		std::cout << "int: " << static_cast<int>(value) << std::endl;
}

static void printFloat(double value) {
	if (!isInf(value)
		&& (value > std::numeric_limits<float>::max()
			|| value < -std::numeric_limits<float>::max()))
		std::cout << "float: impossible" << std::endl;
	else
		std::cout << "float: " << formatNumber(static_cast<float>(value), std::numeric_limits<float>::digits10)
			<< "f" << std::endl;
}

static void printDouble(double value) {
	std::cout << "double: " << formatNumber(value, std::numeric_limits<double>::digits10) << std::endl;
}

void ScalarConverter::convert(const std::string& literal) {
	bool isPseudo = isPseudoFloat(literal) || isPseudoDouble(literal);
	double value;

	if (isChar(literal))
		value = static_cast<double>(literal[0]);
	else if (isInt(literal) || isDouble(literal) || isPseudoDouble(literal))
		value = std::strtod(literal.c_str(), NULL);
	else if (isFloat(literal) || isPseudoFloat(literal))
		value = static_cast<float>(std::strtod(literal.c_str(), NULL));
	else {
		std::cout << "Unknown literal: " << literal << std::endl;
		return;
	}
	if (isInf(value) && !isPseudo) {
		std::cout << "Conversion is impossible: the number is too big" << std::endl;
		return;
	}
	printChar(value);
	printInt(value);
	printFloat(value);
	printDouble(value);
}
