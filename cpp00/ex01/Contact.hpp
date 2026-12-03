#ifndef CONTACT_HPP
# define CONTACT_HPP

#include <string>
#include <iostream>

class Contact
{
	private:
	std::string _firstname;
	std::string	_lastname;
	std::string	_nickname;
	std::string _phone_nbr;
	std::string	_darkest_secret;

	public:
	Contact();
	~Contact();
	std::string getFirstName() const;
	void		setFirstName(std::string str);
	std::string getLastName() const;
	void		setLastName(std::string str);
	std::string getNickName() const;
	void		setNickName(std::string str);
	std::string getPhoneNbr() const;
	void		setPhoneNbr(std::string str);
	std::string getDarkestSecret() const;
	void		setDarkestSecret(std::string str);
};
#endif