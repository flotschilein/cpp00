#ifndef CLASSES_HPP
#define CLASSES_HPP
#include <iostream>
#include <string>
#include <cctype>


class contact{
  private:
    std::string fname;
    std::string lname;
    std::string nick;
    std::string number;
    std::string secret;

  public:
    const std::string get_fname();
    const std::string get_lname();
    const std::string get_nick();
    const std::string get_number();
    const std::string get_secret();
    const void set_fname(std::string new_fname);
    const void set_lname(std::string new_lname);
    const void set_nick(std::string new_nick);
    const void set_number(std::string new_number);
    const void set_secret(std::string new_secret);
};

class phonebook{
  private:
    contact contacts[8];
  
};

#endif