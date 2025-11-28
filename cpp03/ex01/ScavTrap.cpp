#include "ScavTrap.hpp"

ScavTrap::ScavTrap(void) :ClapTrap()
{
        Hitpoints = 100;
        Energypoints = 50;
        Attackdamage = 20;
        std::cout << "ScavTrap default constructor called." << std::endl;
}

ScavTrap::ScavTrap(const std::string& m_name) :ClapTrap(m_name)
{
        Hitpoints = 100;
        Energypoints = 50;
        Attackdamage = 20;
        std::cout << "ScavTrap constructor called." << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) :ClapTrap(other)
{
        std::cout << "ScavTrap copy constructor called." << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
        if(this != &other)
        {
                ClapTrap::operator=(other);
                std::cout << "ScavTrap Copy assignment operator called." << std::endl;
        }
        return (*this);
}

ScavTrap::~ScavTrap(void)
{
        std::cout << "ScavTrap Destructor called." << std::endl;
}

void    ScavTrap::guardGate()
{
       std::cout << "ScavTrap is now in Gate keeper mode." << std::endl;  
}


void    ScavTrap::attack(const std::string& target)
{
        if(Hitpoints == 0)
            std::cout << name << " is already dead and cannot attack!" << std::endl;
        else if(Energypoints == 0)
            std::cout << name << " cannot attack. No energypoints left!" << std::endl; 
        else
        {
            Energypoints--;
            std::cout << "ScavTrap " <<  name << " attacks " << target << ", causing " << Attackdamage << " points of damage!" << std::endl;
        }
}
