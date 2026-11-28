#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include "ClapTrap.hpp"


class   ScavTrap : public ClapTrap
{
    public:
                ScavTrap(const std::string& m_name);
                ScavTrap(void);
                ScavTrap& operator=(const ScavTrap& other);
                ScavTrap(const ScavTrap& other);
                ~ScavTrap(void);
                void guardGate();
                void attack(const std::string& target);
};


#endif

