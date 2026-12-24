#include <iostream>

int main() {
  // type conversion
  // implicit conversion
  int a = 10;
  double b = 5.5;
  double result = a + b;
  std::cout << "result: " << result << std::endl;

  // explicit conversion
  int c = static_cast<int>(result);
  std::cout << "c: " << c << std::endl;

  return 0;
}
