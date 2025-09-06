#include <iostream>

int main()
{
    int v1 = 10;
    int *p1 = &v1;
    *p1 = 5;
    std::cout << v1 << std::endl;
    v1 = 15;
    std::cout << v1 << std::endl;

}