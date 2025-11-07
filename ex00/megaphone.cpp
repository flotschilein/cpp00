#include <iostream>
#include <string>
#include <cctype>

int main(int ac, char **av){
  if (ac == 1){
    std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::flush;
  }
  else{
    for (int i = 0; i < ac -1; i++){
      std::string s = av[i + 1];
      for (std::size_t j = 0; j < s.size(); ++j)
        s[j] = static_cast<char>(std::toupper(static_cast<unsigned char>(s[j])));
      std::cout << s << std::flush;
    }
  }
  std::cout << '\n' << std::flush;
  return 0;
}