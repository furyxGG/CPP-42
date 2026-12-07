#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie (): _name("") { }

Zombie::Zombie (std::string name)
{
    _name = name;
}

Zombie::~Zombie ()
{
    std::cout << get_name() << ": My time is done..." << std::endl;
}

std::string Zombie::get_name() { return _name; }

void    Zombie::set_name(std::string name) { _name = name; }

void    Zombie::announce()
{
    std::cout << get_name() << ":  BraiiiiiiinnnzzzZ..." << std::endl;
}
