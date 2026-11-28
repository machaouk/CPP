#include "Zombie.hpp"



Zombie* zombieHorde( int N, std::string name )
{
        int     i;

        if(N <= 0)
        {
                std::cout << "invalid N" << std::endl;
                return (NULL);
        }
        Zombie  *horde = new (std::nothrow) Zombie[N];
        if(horde == NULL)
        {
                std::cout << "memory allocation failed" << std::endl;
                return (NULL);
        }
        i = 0;
        while(i < N)
        {
                horde[i].setname(name);
                i++;
        }
        return (horde);
}