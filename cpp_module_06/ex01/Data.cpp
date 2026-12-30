#include "Data.hpp"

Data::Data() : title("Title"), pageCount(0) {
}

Data::Data(std::string title, int pageCount) : title(title), pageCount(pageCount) {
}

Data::Data(const Data& other) : title(other.title), pageCount(other.pageCount) {
}

Data& Data::operator=(const Data& other) {
	if (this != &other) {
		this->title = other.title;
		this->pageCount = other.pageCount;
	}
	return *this;
}

Data::~Data() {
}

std::string Data::getTitle() const {
	return this->title;
}

int Data::getPageCount() const {
	return this->pageCount;
}