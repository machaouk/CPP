#include "Zombie.hpp"


int     main()
{
        Zombie *new_zombie =  newZombie("Walker1");
        new_zombie->announce();
        delete new_zombie;
        randomChump("Walker2");
        return (0);
}

