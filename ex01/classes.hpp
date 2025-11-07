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
    std::string get_fname() const;
    std::string get_lname() const;
    std::string get_nick() const;
    std::string get_number() const;
    std::string get_secret() const;
    void set_fname(std::string new_fname);
    void set_lname(std::string new_lname);
    void set_nick(std::string new_nick);
    void set_number(std::string new_number);
    void set_secret(std::string new_secret);
};

class phonebook{
  private:
    contact contacts[8];
    int     index = 0;
  public:
    void add_contact(const contact& new_contact);
    contact get_contact(int i) const;
};

#endif