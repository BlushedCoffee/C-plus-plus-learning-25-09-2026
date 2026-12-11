#include <iostream>
#include <chrono>
#include <thread>
#include "termcolor.hpp"
namespace{
  constexpr int Max = 200000;
  constexpr std::chrono::seconds kDelay{3};
}
int main() {

  std::cout << termcolor::red;
  for (int a = 0; a < Max; a++){
    std::cout << (a == 1 ? " Error" : " Errors") << " acquired: " << a << std::endl;
    std::this_thread::sleep_for(kDelay);
}

  return 0;
}
    

