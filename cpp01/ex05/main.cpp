#include "Harl.hpp"
#include <iostream>
#include <string>

int main(int argc, char *argv[])
{
    Harl    harl;
    std::string level;

    if (argc != 2)
    {
        std::cout << "Usage: " << argv[0] << " <LEVEL>" << std::endl;
        return 1;
    }
    
    level = argv[1];
    if (level.empty())
    { 
        std::cout << "Please enter a level." << std::endl;
        return 1;
    }

    harl.complain(level);
    return 0;
    
}
