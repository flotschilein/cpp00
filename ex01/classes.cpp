#include "classes.hpp"

std::string contact::get_fname() const{
  return this->fname;
}
std::string contact::get_lname() const{
  return this->lname;
}
std::string contact::get_nick() const{
  return this->nick;
}
std::string contact::get_number() const{
  return this->number;
}
std::string contact::get_secret() const{
  return this->secret;
}

void contact::set_fname(std::string new_fname){
  this->fname = new_fname;
}
void contact::set_lname(std::string new_lname){
  this->lname = new_lname;
}
void contact::set_nick(std::string new_nick){
  this->nick = new_nick;
}
void contact::set_number(std::string new_number){
  this->number = new_number;
}
void contact::set_secret(std::string new_secret){
  this->secret = new_secret;
}
void phonebook::add_contact(const contact& new_contact){
  contacts[index % 8] = new_contact;
  index++;
}
contact phonebook::get_contact(int i) const{
  if (i < 0 || i >= 8)
    return contact();
  return contacts[i];
}
