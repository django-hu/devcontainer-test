#include "Logger.hh"
#include <format>
#include <iostream>
#include <string>

int berekenFactorial(int n) {
  log(std::format("Start berekenFactorial met n = {}", n));
  int result = 1;
  for (int i = 1; i <= n; ++i) {
    result *= i;
    log(std::format("Intermediate result at i = {} is {}", i, result));
  }
  log(std::format("Eind berekening: Factorial met result = {}", result));
  return result;
}

int main() {
  std::cout << "Factorial van 5 is " << berekenFactorial(5) << "\n";
  ;
  return 0;
}
