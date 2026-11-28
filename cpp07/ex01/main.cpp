#include "iter.hpp"

void addOne(int& x)
{
    x++;
}

void print(const int& x)
{
    std::cout << x << " ";
}


int main()
{
    int a[] = {1, 2, 3};
    const int b[] = {10, 20, 30};

    iter(a, 3, addOne);
    iter(a, 3, print);
    std::cout << std::endl;

    iter(b, 3, print);
    std::cout << std::endl;
}
