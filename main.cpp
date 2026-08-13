#include <iostream>

int add(int a, int b)
{
    cout << "This is add function" << endl;
    return a + b;
}

int subtract(int a, int b)
{
    std::cout << "New things added to feature branch" << std::endl;
    std::cout << "New things added to feature branch2" << std::endl;
    
    return a - b;
}

int main()
{
    std::cout << "Calculator App" << std::endl;
    std::cout << "2 + 3 = " << add(2, 3) << std::endl;
    std::cout << "5 - 2 = " << subtract(5, 2) << std::endl;

    return 0;
}
