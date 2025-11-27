#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <iostream>
#include <string.h>



class   ClapTrap
{
    protected:
            std::string          name;
            unsigned int         Hitpoints;
            unsigned int         Energypoints;
            unsigned int         Attackdamage;

    public:
            ClapTrap(const std::string& m_name);
            ClapTrap(void);
            ClapTrap& operator=(const ClapTrap& other);
            ClapTrap(const ClapTrap& other);
            virtual ~ClapTrap(void);
            void attack(const std::string& target);
            void takeDamage(unsigned int amount);
            void beRepaired(unsigned int amount);
};


#endif