#include "HumanA.hpp"
#include "Weapon.hpp"
#include <string>
#include <iostream>

HumanA::HumanA(std::string name, Weapon &weapon): _name(name), _weapon(weapon) { }

void    HumanA::attack() {
    std::cout << _name << " attack with their " << _weapon.get_type() << std::endl;
}
