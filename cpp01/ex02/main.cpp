#include <iostream>
#include <string>

int	main()
{
	std::string		brain = "HI THIS IS BRAIN";
	std::string		*stringPTR = &brain;
	std::string		&stringREF = brain;

	std::cout << "Address of brain:		" << &brain << std::endl;
	std::cout << "Address held by stringptr:	" << stringPTR << std::endl;
	std::cout << "Address held by stringref:	" << &stringREF << std::endl;

	std::cout << std::endl;

	std::cout << "Value of brain:			" << brain << std::endl;
	std::cout << "Value pointed by stringptr:	" << *stringPTR << std::endl;
	std::cout << "Value pointed by stringref:	" << stringREF << std::endl;

	return 0;
}