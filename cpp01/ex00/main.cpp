#include "Zombie.hpp"

int main(void)
{
    Zombie  *zombie = newZombie("Hydra");

    zombie->announce();
    randomChump("Blossom");

    delete zombie;

    return 0;
}
