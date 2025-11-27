#ifndef DIAMONDTRP_HPP
#define DIAMONDTRP_HPP

#include "ClapTrap.hpp"


class   DiamondTrap : public ClapTrap
{
    private:
            std::string          name;
            unsigned int         Hitpoints;
            unsigned int         Energypoints;
            unsigned int         Attackdamage;

    public:
                DiamondTrap(void);
                DiamondTrap(const std::string& m_name);
                DiamondTrap& operator=(const DiamondTrap& other);
                DiamondTrap(const DiamondTrap& other);
                ~DiamondTrap(void);
};


#endif