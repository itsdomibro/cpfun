#include <iostream>
#include <cmath>

int main() {
  double num1, num2;
  char calculationType;
  double calculatedValue;

  std::cout << "Value of number 1: ";
  std::cin >> num1;
  
  std::cout << "Value of number 2: ";
  std::cin >> num2;

  std::cout << "Calculation (+, -, *, /): ";
  std::cin >> calculationType;

  switch(calculationType) {
    case '+': calculatedValue = num1 + num2;
              break;
    case '-': calculatedValue = num1 - num2;
              break;
    case '*': calculatedValue = num1 * num2;
              break;
    case '/': calculatedValue = num1 / num2;
              break;
  }
  
  std::cout << "The value of " << num1 << " " << calculationType << " " << num2 << " is " << calculatedValue << std::endl;

  return 0;
}