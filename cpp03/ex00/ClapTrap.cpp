#include "Claptrap.hpp"


ClapTrap::ClapTrap(std::string m_name) : name(m_name)
{
    std::cout "Constructors called." << std::endl;
}

ClapTrap::ClapTrap(void)
: Hitpoints (10), Energypoints(10), Attackdamage(0)
{
    std::cout "Default constructors called." << std::endl;
}

// When ClapTrap attacks, it causes its target to lose <attack damage> hit points.
// When ClapTrap repairs itself, it regains <amount> hit points. Attacking and repairing
// each cost 1 energy point. Of course, ClapTrap can’t do anything if it has no hit points or
// energy points left.

void    ClapTrap::attack(const std::string& target)
{
        if(Energypoints != 0)
        {
            Attackdamage++;
            Energypoints--;
            std::cout << "ClapTrap " <<  name << " attacks " << target << ", causing " << Attackdamage << " points of damage!" << std::endl;
        }
}

void    ClapTrap::takeDamage(unsigned int amount)
{
    
}

void    ClapTrap::beRepaired(unsigned int amount)
{
        if(Energypoints != 0)
        {
            Hitpoints += amount;
            Energypoints--;
            std::cout << "ClapTrap " <<  name << " Repaired itself regains" << amount << " hit points!" << std::endl;
        }
}