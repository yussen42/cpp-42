#include "Zombie.hpp"

int main()
{
	int		N = 10;
	Zombie	*horde = zombieHorde(N, "Foo");

	if (horde == NULL)
	{
		std::cout << "Error: Zombie counts must be positive." << std::endl;
		return (1);
	}

	for (int i = 0; i < N; i++)
		horde[i].announce();
	delete[]	horde;

	return 0;
}
