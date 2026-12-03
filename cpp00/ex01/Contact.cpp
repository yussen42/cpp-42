#include "Contact.hpp"

std::string Contact::getFirstName() const
{
	return(_firstname);
}

void	Contact::setFirstName(std::string str)
{
	_firstname = str;
}

std::string Contact::getLastName() const
{
	return(_lastname);
}

void	Contact::setLastName(std::string str)
{
	_lastname = str;
}

std::string Contact::getNickName() const
{
	return(_nickname);
}

void	Contact::setNickName(std::string str)
{
	_nickname = str;
}

std::string Contact::getPhoneNbr() const
{
	return(_phone_nbr);
}

void	Contact::setPhoneNbr(std::string str)
{
	_phone_nbr = str;
}

std::string Contact::getDarkestSecret() const
{
	return(_darkest_secret);
}

void	Contact::setDarkestSecret(std::string str)
{
	_darkest_secret = str;
}

Contact::Contact()
{

}

Contact::~Contact()
{

}