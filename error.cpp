#include <iostream>
#include <chrono>
#include <thread>
//Ради цветов
#include "termcolor.hpp"
//Добавим чек 
#include <cstdlib> 
#include <sys/wait.h> 

//Анонимное пространство имён и константы чтобы компилятор знал значение

namespace{
  constexpr int Max = 200000;
  constexpr std::chrono::seconds kDelay{3};

}
int main() {
  
  std::cout << termcolor::red;
  for (int a = 0; a < Max; a++){
    std::cout << (a == 1 ? " Error" : " Errors") << " acquired: " << a << '\n' << std::flush; //перенаправляет это всё в буфер ядра вместо буфера проги
    std::this_thread::sleep_for(kDelay); //Спи до (заданное константой значение) 
    
  }
  const int result = std::system("./other_program");
  //КРЧ ЧЕКАЕТ ЕСТЬ ЛИ ДРУГИЕ ПРОЦЕССЫ
  if (result == -1){
    std::cout << "Something went wrong " << result << '\n';
  } 
    else if (WIFEXITED(result) && WEXITSTATUS(result) != 0) {
    //норм завершился?          код возврата если первое тру
    std::cout << "Shit happens with code: " << WEXITSTATUS(result) << '\n';
}   else if (WIFSIGNALED(result)) {
    //короч чекает код кем был убит процесс если вообще был убит
    std::cout << "YOU KILLED IT" << WTERMSIG(result) << '\n';
}
  return 0;
}
    


