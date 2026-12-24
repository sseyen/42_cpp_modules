#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"
#include <iostream>

class PhoneBook {
	private:
		Contact contacts[8];
		int contactCount;
		int index;

	public:
		PhoneBook();
		~PhoneBook();

		Contact getContact(int index) const;
		int getContactCount() const;
		void addContact(Contact& contact);
		void displayContacts() const;
};

#endif
