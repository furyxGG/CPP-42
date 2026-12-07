#include "./PhoneBook.hpp"
#include <iostream>

int	main()
{
	PhoneBook phoneBook;
	std::string msg;
	while (1)
	{
		std::cout << "Command: ";
		getline(std::cin, msg);
		std::cout << std::endl;
		if (msg == "ADD")
		{
		    if (!phoneBook.add())
                break;
		}
		else if (msg == "SEARCH")
		{
			if (!phoneBook.search())
                break;
		}
		else if (msg == "EXIT")
		{
			break;
		}
		else if (std::cin.eof())
		{
			break;
		}
		else
		{
			continue;
		}
	}
}
