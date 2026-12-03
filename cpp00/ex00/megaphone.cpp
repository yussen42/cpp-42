#include <iostream>
#include <cctype>

int main(int ac, char **av)
{
  if (ac < 2)
  {
    std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
    return (0);
  }
  int i = 1;
  int j = 0;
  while (av[i])
  {
    while (av[i][j])
    {
     std::cout << (char)std::toupper(av[i][j]);
     j++;
    }
    i++;
    j = 0;
  }
  std::cout << std::endl;
  return 0;
}
