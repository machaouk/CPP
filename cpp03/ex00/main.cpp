#include "ClapTrap.hpp"

int     main()
{
        ClapTrap c("humanA");
        c.attack("Humanb");
        c.beRepaired(12);
        c.takeDamage(2);


        ClapTrap b("humanA");
        b.takeDamage(10);
        b.attack("Humanb");
        b.beRepaired(12);
        return (0);
}