#include "Zombie.hpp"

//Valid Zzombie
int     main()
{
        int       N = 3;
        Zombie    *horde = zombieHorde(N, "Walker");
        if(horde == NULL)
        {
                std::cout << "ZombieHorde failed" << std::endl;
                return (0);
        }
        int i = 0;
        while(i < N)
        {
                horde[i].announce();
                i++;
        }
        delete [] horde;
        return (0);
}


// Invalid N
// int     main()
// {
//         Zombie    *horde;
//         int             N;
//         int             i;
      
//         N = -3;
//         horde = zombieHorde(N, "Walker");
//         if(horde == NULL)
//         {
//                 std::cout << "ZombieHorde failed" << std::endl;
//                 return (0);
//         }
//         i = 0;
//         while(i < N)
//         {
//                 horde[i].announce();
//                 i++;
//         }
//         delete [] horde;
//         return (0);
// }

//empty NAME
// int     main()
// {
//         Zombie    *horde;
//         int             N;
//         int             i;
      
//         N = 6;
//         horde = zombieHorde(N, "");
//         if(horde == NULL)
//         {
//                 std::cout << "ZombieHorde failed" << std::endl;
//                 return (0);
//         }
//         i = 0;
//         while(i < N)
//         {
//                 horde[i].announce();
//                 i++;
//         }
//         delete [] horde;
//         return (0);
// }