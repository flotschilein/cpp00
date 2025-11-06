#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>

std::string make_upper(std::string input ){
  std::transform(input.begin(), input.end(),input.begin(),[](unsigned char c){
    return std::toupper(c);
  });
  return input;
}

int main(int ac, char **av){
  if (ac == 1){
    std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::flush;
  }
  else{
    for (int i = 0; i < ac -1; i++){
      std::string current_uppercase_str = make_upper(av[i + 1]);
      std::cout << current_uppercase_str << std::flush;
    }
  }
  std::cout << '\n' << std::flush;
  return 0;
}