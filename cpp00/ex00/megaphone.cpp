#include <iostream>
#include <cctype>

static void	megaphone(char *str)
{
	for (int i = 0; str[i] != 0; i++)
		std::cout << (char)(std::toupper(str[i]));
}

int	main(int argc, char **argv)
{
	if (argc == 1)
    {
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *"  << std::endl;
        return (0);
    }
	for (int i = 1; i < argc; i++)
		megaphone(argv[i]);
	std::cout << std::endl;
	return (0);
}
