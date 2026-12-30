#include "Data.hpp"
#include "Serializer.hpp"
#include <iostream>

int main() {
	Data data("Dune", 600);

	uintptr_t raw = Serializer::serialize(&data);
	Data* restored = Serializer::deserialize(raw);

	std::cout << "Original pointer: " << &data << std::endl;
	std::cout << "Serialized value: 0x" << std::hex << raw << std::dec << std::endl;
	std::cout << "Restored pointer: " << restored << std::endl;

	if (restored != &data) {
		std::cout << "Pointers are different" << std::endl;
		return 1;
	}
	std::cout << "Pointers are equal" << std::endl;
	std::cout << "Title: " << restored->getTitle() << std::endl;
	std::cout << "Page count: " << restored->getPageCount() << std::endl;
	return 0;
}
