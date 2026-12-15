#include "Zombie.hpp"

int main()
{
	Zombie	*heapZombie = newZombie("Foo");
	heapZombie->announce();
	delete heapZombie;

	randomChump("Bar");

	{
		Zombie	stackZombie("Baz");
		stackZombie.announce();
	}
	return 0;
}
