#include "PhoneBook.hpp"

int main()
{
	PhoneBook phonebook; 

	std::string	command;
	while (1)
	{
		std::cout << "Enter command (ADD, SEARCH, EXIT): ";
		if (!(std::getline(std::cin, command)))
		{
			std::cout << std::endl;
			break ;
		}
		if (command == "ADD")
			phonebook.addContact();
		else if (command == "SEARCH")
			phonebook.searchContact();
		else if (command == "EXIT")
			break ;
	}
	return 0;
}
