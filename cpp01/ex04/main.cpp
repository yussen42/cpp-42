#include <iostream>
#include <fstream>
#include <string>

static bool readFile(const std::string &filename, std::string &content)
{
	std::ifstream	file(filename.c_str());

	char			c;

	if (!file.is_open())
		return (false);
	while (file.get(c))
		content += c;
	if (file.bad())
		return (false);
	return (true);
}

static std::string	replaceAll(const std::string &content, const std::string &s1, const std::string &s2)
{
	std::string				result;
	std::string::size_type	pos = 0;
	std::string::size_type	found;

	while ((found = content.find(s1, pos)) != std::string::npos)
	{
		result += content.substr(pos, found - pos);
		result += s2;
		pos = found + s1.length();
	}
	result += content.substr(pos);
	return (result);
}

static bool writeFile(const std::string &filename, const std::string &content)
{
	std::ofstream	file(filename.c_str());

	if (!file.is_open())
		return (false);
	file << content;
	file.close();
	return (!file.fail());
}

int main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cerr << "Usage: " << av[0] << " <filename> <s1> <s2>" << std::endl;
		return 1;
	}

	std::string	filename = av[1];
	std::string s1 = av[2];
	std::string s2 = av[3];
	std::string	content;

	if (s1.empty())
	{
		std::cerr << "Error: s1 cannot be empty" << std::endl;
		return 1;
	}
	if (!readFile(filename, content))
	{
		std::cerr << "Error: cannot read file '" << filename << "'" << std::endl;
		return 1;
	}
	if (!writeFile(filename + ".replace", replaceAll(content, s1, s2)))
	{
		std::cerr << "Error: cannot write file '" << filename << ".replace'" << std::endl;
		return 1;
	}
	return 0;
}
