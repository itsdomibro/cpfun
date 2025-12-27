#include <iostream>
#include <cmath>

int main() {
  double a, b;
  double hypothenusValue;

  std::cout << "Enter the length of A: ";
  std::cin >> a;
  
  std::cout << "Enter the length of B: ";
  std::cin >> b;

  hypothenusValue = std::sqrt(std::pow(a, 2) + std::pow(b, 2));
  
  std::cout << "Hypothenus value is " << hypothenusValue << std::endl;

  return 0;
}