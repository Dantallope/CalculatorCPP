#include <iostream>

// Create a function
void adder(int a, int b) {
  int result = a + b;
  std::cout << "The result is : " << result << std::endl;
}

int main() {
  int num1;
  int num2;
  bool add = false;
  std::cout << "Enter two numbers" << std::endl;
  std::cin >> num1;
  std::cin >> num2;
  std::cout << "Do you want to add them : true or false" << std::endl;
  std::cin >> add;
  if(add == true){
    adder(num1,num2); // call the function
  }
  
  return 0;
}

