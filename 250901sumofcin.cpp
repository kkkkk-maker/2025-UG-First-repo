#include <iostream>

int main()
{
    int sum = 0, value = 0;
    std::cout << "Give numbers: " << std::endl;
    while (std::cin >> value) {
        sum += value;
    }
    std::cout << "The sum of them is " << sum << std::endl;
    return 0;
}