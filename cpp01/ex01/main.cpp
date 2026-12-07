#include "Zombie.hpp"
#include <iostream>

int main(void)
{
    int n = 10;

    Zombie *zombies = zombieHorde(n, "ourZombies");

    for (int i = 0; i < n; i++)
    {
         std::cout << zombies[i].get_name() << " num-" << i << ": ";
        zombies[i].announce();
    }

    delete[] zombies;
    return 0;
}
