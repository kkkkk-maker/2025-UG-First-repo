#include <iostream>

int main()
{
  std::cout << "Give 2 numbers: " << std::endl;
  int a = 0 , b = 0;
  std::cin >> a >> b;
  std::cout << "The sum of " << a << " and " 
  << b << " is " << a + b << std::endl;
  return 0;
}