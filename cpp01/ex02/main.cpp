#include <iostream>
#include <string>

int main(void)
{
    std::string data = "HI THIS IS BRAIN";
    std::string *stringPTR = &data;
    std::string &stringREF = data;

    std::cout << "Address of data: " << &data << std::endl;
    std::cout << "Address of stringPTR: " << stringPTR << std::endl;
    std::cout << "Address of stringREF: " << &stringREF << std::endl;

    std::cout << std::endl;

    std::cout << "Value of data: " << data << std::endl;
    std::cout << "Value of stringPTR: " << *stringPTR << std::endl;
    std::cout << "Value of stringREF: " << stringREF << std::endl;
}
