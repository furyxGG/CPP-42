#include "ClapTrap.hpp"
#include <iostream>

int main(void) {
    std::cout << "=== 1. OCF Tests ===" << std::endl;
    ClapTrap def;
    ClapTrap alpha("Alpha");
    ClapTrap copyAlpha(alpha);
    def = alpha;

    std::cout << "\n=== 2. Basic Attack, Damage & Repair ===" << std::endl;
    alpha.attack("Bandit");
    alpha.takeDamage(4);
    alpha.beRepaired(3);

    std::cout << "\n=== 3. Energy Depletion Test ===" << std::endl;
    ClapTrap tired("TiredBot");
    for (int i = 0; i < 10; i++)
        tired.attack("Target Dummy");
    tired.attack("Target Dummy");
    tired.beRepaired(5);

    std::cout << "\n=== 4. Death & Overkill Test ===" << std::endl;
    ClapTrap victim("Victim");
    victim.takeDamage(5);
    victim.takeDamage(100);
    victim.takeDamage(1);
    victim.attack("Ghost");
    victim.beRepaired(10);

    std::cout << "\n=== 5. Destructors ===" << std::endl;
    return 0;
}
