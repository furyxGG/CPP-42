#include "./Contact.hpp"
#include <string>

Contact::Contact() : _fname(""), _lname(""), _nickname(""), _phone_nbr(""), _darkest_secret("") { }

std::string Contact::get_fname() const
{
	return _fname;
}

std::string Contact::get_lname() const
{
	return _lname;
}

std::string Contact::get_nickname() const
{
	return _nickname;
}

std::string Contact::get_phone_nbr() const
{
	return _phone_nbr;
}

std::string Contact::get_darkest_secret() const
{
	return _darkest_secret;
}

void    Contact::set_fname(std::string _fname)
{
    this->_fname = _fname;
}

void    Contact::set_lname(std::string _lname)
{
    this->_lname = _lname;
}

void    Contact::set_nickname(std::string _nickname)
{
    this->_nickname = _nickname;
}

void    Contact::set_phone_nbr(std::string _phone_nbr)
{
    this->_phone_nbr = _phone_nbr;
}

void    Contact::set_darkest_secret(std::string _darkest_secret)
{
    this->_darkest_secret = _darkest_secret;
}
