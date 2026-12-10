#include "ScavTrap.hpp"
#include <iostream>

int main(void) {
    std::cout << "=== 1. Construction & OCF Chaining ===" << std::endl;
    ScavTrap def;
    ScavTrap guardian("Guardian");
    ScavTrap copyGuard(guardian);
    def = guardian;

    std::cout << "\n=== 2. ScavTrap Attack, Damage, Repair & GuardGate ===" << std::endl;
    guardian.attack("Raider");
    guardian.takeDamage(30);
    guardian.beRepaired(20);
    guardian.guardGate();

    std::cout << "\n=== 3. Energy Depletion Test (50 Energy) ===" << std::endl;
    ScavTrap tireless("Tireless");
    for (int i = 0; i < 50; i++)
        tireless.attack("Dummy");
    tireless.attack("Dummy");
    tireless.beRepaired(10);

    std::cout << "\n=== 4. Death & Overkill Test (100 HP) ===" << std::endl;
    ScavTrap tank("Tank");
    tank.takeDamage(60);
    tank.takeDamage(50);
    tank.takeDamage(10);
    tank.attack("Ghost");
    tank.beRepaired(25);

    std::cout << "\n=== 5. Destruction Chaining ===" << std::endl;
    return 0;
}
