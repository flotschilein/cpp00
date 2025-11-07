#include "classes.hpp"

const std::string contact::get_fname(){
  return this->fname;
}
const std::string contact::get_lname(){
  return this->lname;
}
const std::string contact::get_nick(){
  return this->nick;
}
const std::string contact::get_number(){
  return this->number;
}
const std::string contact::get_secret(){
  return this->secret;
}

const void contact::set_fname(std::string new_fname){
  this->fname = new_fname;
}

const void contact::set_lname(std::string new_lname){
  this->lname = new_lname;
}

const void contact::set_nick(std::string new_nick){
  this->nick = new_nick;
}

const void contact::set_number(std::string new_number){
  this->number = new_number;
}

const void contact::set_secret(std::string new_secret){
  this->secret = new_secret;
}