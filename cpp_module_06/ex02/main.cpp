#include "Base.hpp"
#include "identify.hpp"
#include <cstdlib>
#include <ctime>
#include <iostream>

int main() {
	std::srand(std::time(NULL));

	for (int i = 0; i < 5; i++) {
		Base* p = generate();

		std::cout << "Pointer: ";
		identify(p);
		std::cout << "Reference: ";
		identify(*p);
		delete p;
	}
	return 0;
}
