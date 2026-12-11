#include <iostream>
#include <chrono>
#include <thread>

using namespace std;
int main(){
short a;
for (short ily = 0; ily < 31999; ily++){
  cout << ily << ". I love nvim\n";
  this_thread::sleep_for(chrono::seconds(1));
}
  return 0;


}
