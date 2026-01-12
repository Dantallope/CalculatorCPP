#include <iostream>
#include <string>
// Create a function
void adder(int a, int b) {
  int result = a + b;
  std::cout << "The result is : " << result << std::endl;
}
void subtractor(int a, int b) {
  int result = a - b;
  std::cout << "The result is : " << result << std::endl;
}

void multiplier(int a, int b) {
  int result = a * b;
  std::cout << "The result is : " << result << std::endl;
}

void divider(int a, int b) {
  if (b != 0) {
    int result = a / b;
    std::cout << "The result is : " << result << std::endl;
  } else {
    std::cout << "Error: Division by zero" << std::endl;
  }
}

int main() {
  int num1;
  int num2;
  std::string opp = "";

  std::cout << "Enter first number: ";
  std::cin >> num1;
  std::cout << "Enter second number: ";
  std::cin >> num2;
  std::cout << "Enter operator (+, -, *, /): ";
  std::cin >> opp;
  if (opp == "+") {
    adder(num1, num2);
}
  else if (opp == "-") {
    subtractor(num1,num2);
}
  else if (opp == "*") {
    multiplier(num1,num2);
}
  else if (opp == "/") {
    divider(num1,num2);
}
  else {
    std::cout << "Invalid operator" << std::endl;
}

  
  return 0;
}

