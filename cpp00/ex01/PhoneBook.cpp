#include "./PhoneBook.hpp"
#include "Contact.hpp"
#include <ios>
#include <iostream>
#include <ostream>
#include <string>
#include <iomanip>

PhoneBook::PhoneBook() : _count(0), _index(0) { }

static bool set_info(Contact &contact, std::string msg, void (Contact::*func)(std::string))
{
    std::string usr_inpt;

    while (1)
    {
        std::cout << msg;
        if (!std::getline(std::cin, usr_inpt))
        {
            std::cout << std::endl;
            return false;
        }
        if (usr_inpt.find_first_not_of(" \t\r\n\v\f") == std::string::npos)
        {
            std::cout << "Field cannot be empty." << std::endl;
            continue;
        }
        else {
            (contact.*func)(usr_inpt);
            return true;
        }
    }    
}

static std::string format_data(std::string text)
{
    if (text.length() > 10)
        return(text.substr(0, 9) + ".");
    else
        return text;
}

static void print_data(Contact contact)
{
    std::cout << "First Name: " << contact.get_fname() << std::endl;
    std::cout << "Last Name: " << contact.get_lname() << std::endl;
    std::cout << "Nickname: " << contact.get_nickname() << std::endl;
    std::cout << "Phone Number: " << contact.get_phone_nbr() << std::endl;
    std::cout << "Darkest Secret: " << contact.get_darkest_secret() << std::endl;
}

bool    PhoneBook::add()
{
	Contact contact;

    if (!set_info(contact, "First Name: ", &Contact::set_fname))
        return false;
    if (!set_info(contact, "Last Name: ", &Contact::set_lname))
        return false;
    if (!set_info(contact, "Nickname: ", &Contact::set_nickname))
        return false;
    if (!set_info(contact, "Phone Number: ", &Contact::set_phone_nbr))
        return false;
    if (!set_info(contact, "Darkest Secret: ", &Contact::set_darkest_secret))
        return false;
    std::cout << std::endl;
    if (this->_count < 8)
        this->_count++;
    this->_contacts[this->_index] = contact;
    this->_index = (this->_index + 1) % 8;
    return true;
}

bool    PhoneBook::search()
{
    std::string indx;
    int index_int;

    std::cout << std::right;
    std::cout << std::setw(10) << "Index" << "|"
        << std::setw(10) << "First Name" << "|"
        << std::setw(10) << "Last Name" << "|"
        << std::setw(10) << "Nickname" << "|" << std::endl;

    if (this->_count == 0)
    {
        std::cout << "There are no records." << std::endl;
        return true;
    }
    for (int i = 0; i < this->_count; i++)
    {
        std::cout << std::setw(10) << i << "|"
            << std::setw(10) << format_data(this->_contacts[i].get_fname()) << "|"
            << std::setw(10) << format_data(this->_contacts[i].get_lname()) << "|"
            << std::setw(10) << format_data(this->_contacts[i].get_nickname())  << "|" << std::endl;
    }

    std::cout << std::endl;

    while (1)
    {
        std::cout << "Please select a index from list: ";
        if (!getline(std::cin, indx))
            return false;
        if (indx == "")
            std::cout << "Please select a valid index." << std::endl;
        if (indx.length() != 1)
            continue;
        else
        {
            if (indx[0] >= '0' && indx[0] <= '8')
                index_int = indx[0] - '0';
            else
            {
                std::cout << "Index out of range." << std::endl;
                continue;
            }
        }
        if (index_int >= this->_count)
            continue;
        std::cout << std::endl;
        print_data(this->_contacts[index_int]);
        std::cout << std::endl;
        break;
    }
    return true;
}
