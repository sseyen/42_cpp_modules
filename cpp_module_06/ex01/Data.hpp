#ifndef DATA_HPP
#define DATA_HPP

#include <string>

class Data {
	private:
		std::string title;
		int pageCount;

	public:
		Data();
		Data(std::string title, int pageCount);
		Data(const Data& other);
		Data& operator=(const Data& other);
		~Data();

		std::string getTitle() const;
		int getPageCount() const;
};

#endif