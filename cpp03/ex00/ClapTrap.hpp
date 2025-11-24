#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <iostream>
#include <string.h>


// • Name, which is passed as a parameter to the constructor
// • Hit points (10), representing the health of the ClapTrap
// • Energy points (10)
// • Attack damage (0)


class   ClapTrap
{
    private:
            std::string          name;
            unsigned int         Hitpoints;
            unsigned int         Energypoints;
            unsigned int         Attackdamage;

    public:
            ClapTrap(std::string m_name);
            ClapTrap(void);
            void attack(const std::string& target);
            void takeDamage(unsigned int amount);
            void beRepaired(unsigned int amount);
}


#endif