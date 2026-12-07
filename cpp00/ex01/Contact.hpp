#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <cctype>
#include <cstdlib>
#include <string>

class Contact {
private:
  std::string _fname;
  std::string _lname;
  std::string _nickname;
  std::string _phone_nbr;
  std::string _darkest_secret;

public:
  Contact();
  std::string get_fname() const;
  std::string get_lname() const;
  std::string get_nickname() const;
  std::string get_phone_nbr() const;
  std::string get_darkest_secret() const;
  void set_lname(std::string _lname);
  void set_fname(std::string _fname);
  void set_nickname(std::string _nickname);
  void set_phone_nbr(std::string _phone_nbr);
  void set_darkest_secret(std::string _darkest_secret);
};
#endif
