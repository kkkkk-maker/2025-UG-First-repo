#include <iostream>

 int main()
 {
    int sum = 0;
    std::cout << "Give two numbers: " << std::endl;
    int v1 = 0 , v2 = 0;
    std::cin >> v1 >> v2;
    int origv1 = v1;
    for (int i = v1 ; i <= v2; ++i) {
        sum += i;
    }
    std::cout << "The sum of " << origv1 << " to " << v2 << " is " << sum << std::endl;
    return 0;
 } 