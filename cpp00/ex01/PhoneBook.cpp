#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>

PhoneBook::PhoneBook()
{
	_count = 0;
}

PhoneBook::~PhoneBook()
{

}

static std::string getInput(std::string prompt)
{
    std::string str;
    
    while (str.empty())
    {
		std::cout << prompt;
		if(!(std::getline(std::cin, str)))
		{
			std::cout << std::endl;
			return "";
		}
    }
    return (str);
}

void PhoneBook::addContact()
{
	Contact		contact;
	std::string	input;

	input = getInput("First name: ");
	if (input.empty())
		return ;
	contact.setFirstName(input);

	input = getInput("Last name: ");
	if (input.empty())
		return ;
	contact.setLastName(input);

    input = getInput("Nickname: ");
    if (input.empty())
        return ;
    contact.setNickName(input);

    input = getInput("Phone number: ");
    if (input.empty())
        return ;
    contact.setPhoneNbr(input);

    input = getInput("Darkest secret: ");
    if (input.empty())
        return ;
    contact.setDarkestSecret(input);

	_contacts[_count % 8] = contact;
	_count++;
}

static std::string truncate(std::string str)
{
    if (str.length() > 10)
        return (str.substr(0, 9) + ".");
    return (str);
}

void	PhoneBook::searchContact() const
{
	int limit;
	int i = 0;

	if (_count < 8)
		limit = _count;
	else
		limit = 8;
	if (limit == 0)
	{
		std::cout << "Phonebook is empty." << std::endl;
		return ;
	}

	std::cout << std::setw(10) << "index" << "|"
	          << std::setw(10) << "first name" << "|"
	          << std::setw(10) << "last name" << "|"
	          << std::setw(10) << "nickname" << std::endl;
	while (i < limit)
	{
		std::cout << std::setw(10) << i << "|"
		          << std::setw(10) << truncate(_contacts[i].getFirstName()) << "|"
		          << std::setw(10) << truncate(_contacts[i].getLastName()) << "|"
		          << std::setw(10) << truncate(_contacts[i].getNickName()) << std::endl;
		i++;
	}
	std::string	input;

	std::cout << "Index: ";
	if (!(std::getline(std::cin, input)))
	{
		std::cout << std::endl;
		return ;
	}
	if (input.length() != 1)
	{
		std::cout << "Invalid index." << std::endl;
		return ;
	}
	int	index = input[0] - '0';
	if (index < 0 || index >= limit)
	{
		std::cout << "Invalid index." << std::endl;
		return ;
	}

	std::cout << _contacts[index].getFirstName() << std::endl;
	std::cout << _contacts[index].getLastName() << std::endl;
	std::cout << _contacts[index].getNickName() << std::endl;
	std::cout << _contacts[index].getPhoneNbr() << std::endl;
	std::cout << _contacts[index].getDarkestSecret() << std::endl;
}

