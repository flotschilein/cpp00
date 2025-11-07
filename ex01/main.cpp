#include "classes.hpp"
#include <iostream>
#include <iomanip>
#include <sstream>

int main()
{
  phonebook phonebook;
  std::string line;

  while (true)
  {
    std::cout << "Enter command (ADD, SEARCH, EXIT): ";
    if (!std::getline(std::cin, line))
      continue;
    if (line == "EXIT")
      return 0;
    if (line == "ADD")
    {
      contact newContact;
      std::string v;
      std::cout << "First name: ";
      if (!std::getline(std::cin, v) || v.empty()){
        std::cout << "Empty field, abort.\n" << std::flush;
        continue;
      }
      newContact.set_fname(v);
      std::cout << "Last name: ";
      if (!std::getline(std::cin, v) || v.empty()){
        std::cout << "Empty field, abort.\n" << std::flush;
        continue;
      }
      newContact.set_lname(v);
      std::cout << "Nickname: ";
      if (!std::getline(std::cin, v) || v.empty()){
        std::cout << "Empty field, abort.\n" << std::flush;
        continue;
      }
      newContact.set_nick(v);
      std::cout << "Phone number: ";
      if (!std::getline(std::cin, v) || v.empty()){
        std::cout << "Empty field, abort.\n" << std::flush;
        continue;
      }
      newContact.set_number(v);
      std::cout << "Darkest secret: ";
      if (!std::getline(std::cin, v) || v.empty()){
        std::cout << "Empty field, abort.\n" << std::flush;
        continue;
      }
      newContact.set_secret(v);
      phonebook.add_contact(newContact);
      std::cout << "Contact saved.\n" << std::flush;
      continue;
    }
    if (line == "SEARCH")
    {
      std::cout << '|' << std::setw(10) << "Index"
                << '|' << std::setw(10) << "First name"
                << '|' << std::setw(10) << "Last name"
                << '|' << std::setw(10) << "Nickname" << "|\n" << std::flush;
      bool any = false;
      for (int i = 0; i < 8; ++i)
      {
        contact contact = phonebook.get_contact(i);
        if (contact.get_fname().empty())
          continue;
        any = true;
        std::string firstName = contact.get_fname();
        if (firstName.length() > 10)
          firstName = firstName.substr(0, 9) + ".";
        std::string lastName = contact.get_lname();
        if (lastName.length() > 10)
          lastName = lastName.substr(0, 9) + ".";
        std::string nickName = contact.get_nick();
        if (nickName.length() > 10)
          nickName = nickName.substr(0, 9) + ".";
        std::cout << '|' << std::setw(10) << i
                  << '|' << std::setw(10) << firstName
                  << '|' << std::setw(10) << lastName
                  << '|' << std::setw(10) << nickName << "|\n" << std::flush;
      }
      if (!any)
      {
        std::cout << "Phonebook is empty.\n" << std::flush;
        continue;
      }
      std::cout << "Index to display: " << std::flush;
      if (!std::getline(std::cin, line))
        return 0;
      std::istringstream iss(line);
      int idx;
      if (!(iss >> idx) || idx < 0 || idx >= 8)
      {
        std::cout << "Invalid index.\n" << std::flush;
        continue;
      }
      contact sel = phonebook.get_contact(idx);
      if (sel.get_fname().empty())
      {
        std::cout << "No contact at that index.\n" << std::flush;
        continue;
      }
      std::cout << "First name: " << sel.get_fname() << '\n' << std::flush;
      std::cout << "Last name: " << sel.get_lname() << '\n' << std::flush;
      std::cout << "Nickname: " << sel.get_nick() << '\n' << std::flush;
      std::cout << "Phone number: " << sel.get_number() << '\n' << std::flush;
      std::cout << "Darkest secret: " << sel.get_secret() << '\n' << std::flush;
      continue;
    }
    if (!line.empty())
      std::cout << "Unknown command.\n" << std::flush;
  }
  return 0;
}