#include "Zombie.hpp"



Zombie* zombieHorde( int N, std::string name )
{
        int     i;

        if(N < 0)
        {
                std::cout << "invalid param" << std::endl;
                return (nullptr);
        }
        Zombie  *horde = new (std::nothrow) Zombie[N];
        if(horde == nullptr)
        {
                std::cout << "memory allocation failed" << std::endl;
                return (nullptr);
        }
        i = 0;
        while(i < N)
        {
                horde[i].setname(name);
                i++;
        }
        return (horde);
}