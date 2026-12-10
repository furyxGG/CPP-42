#include "FragTrap.hpp"
#include <iostream>

int main(void) {
    std::cout << "=== 1. Construction & OCF Chaining ===" << std::endl;
    FragTrap def;
    FragTrap bomber("Bomber");
    FragTrap copyBomber(bomber);
    def = bomber;

    std::cout << "\n=== 2. FragTrap Attack, Damage, Repair & HighFives ===" << std::endl;
    bomber.attack("Psycho");
    bomber.takeDamage(40);
    bomber.beRepaired(25);
    bomber.highFivesGuys();

    std::cout << "\n=== 3. Energy Depletion Test (100 Energy) ===" << std::endl;
    FragTrap spammer("Spammer");
    for (int i = 0; i < 100; i++)
        spammer.attack("Target");
    spammer.attack("Target");
    spammer.beRepaired(10);

    std::cout << "\n=== 4. Death & Overkill Test (100 HP) ===" << std::endl;
    FragTrap glass("Glass");
    glass.takeDamage(70);
    glass.takeDamage(50);
    glass.takeDamage(10);
    glass.attack("Ghost");
    glass.beRepaired(20);

    std::cout << "\n=== 5. Destruction Chaining ===" << std::endl;
    return 0;
}
