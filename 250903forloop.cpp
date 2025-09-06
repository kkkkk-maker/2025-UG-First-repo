#include <iostream>

int main()
{
    int i = 0;
    bool condition = true;
    for ( ; true ;  )
    {
        std::cout << "Hello,world! " << std::endl;
        i++;
        if (!(i < 5)){
            break;
        }
    }
    std::cin.get();
    return 0;
}