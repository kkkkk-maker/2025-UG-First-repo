#include <iostream>

int main()
{
    int sum = 0;
    std::cout << "Give two numbers: " <<std::endl;
    int v1 = 0 ,v2 = 0;
    std::cin >> v1 >> v2;
    if (v1 > v2) {
        while (v2 <= v1) {
        sum += v1;
        --v1;
    }
    }
    else {
        while (v1 <= v2) {
        sum += v2;
        --v2;

    }
    }
    std::cout << "The sum of the numebers is " << sum << std::endl;
    return 0;
}