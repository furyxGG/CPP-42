#include "HumanB.hpp"
#include "Weapon.hpp"
#include <string>
#include <iostream>

HumanB::HumanB(std::string name): _name(name), _weapon(NULL) { }

void    HumanB::attack() {
    std::cout << _name << " attack with their " << _weapon->get_type() << std::endl;
}

void    HumanB::setWeapon(Weapon &weapon) {
    _weapon = &weapon;
}
