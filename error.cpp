#include <iostream>
#include <chrono>
#include <thread>
#include "termcolor.hpp"

using namespace std;

int main() {

cout << termcolor::red;
  for (short a = 0; a < 31999; a++){
  cout << (a>=2 ? " Errors" : " Error") << " acquired: " << a << endl;
   this_thread::sleep_for(chrono::seconds(3));
}

  return 0;
}
    

