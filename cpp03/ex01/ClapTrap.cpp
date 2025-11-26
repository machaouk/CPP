#include "ClapTrap.hpp"


ClapTrap::ClapTrap(const std::string& m_name)
: name(m_name), Hitpoints (10), Energypoints(10), Attackdamage(0)
{
    std::cout << "ClapTrap Constructor called." << std::endl;
}

ClapTrap::ClapTrap(void)
: name("unnamed"), Hitpoints (100), Energypoints(50), Attackdamage(20)
{
    std::cout << "ClapTrap Default constructor called." << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other)
    :name(other.name), Hitpoints(other.Hitpoints), Energypoints(other.Energypoints), Attackdamage(other.Attackdamage)
{
    std::cout << "ClapTrap Copy constructor called." << std::endl;
}

ClapTrap::~ClapTrap(void)
{
    std::cout << "ClapTrap Destructor called." << std::endl;
}


ClapTrap&    ClapTrap::operator=(const ClapTrap& other)
{
            if(this != &other)
            {
                name = other.name;
                Hitpoints = other.Hitpoints;
                Energypoints = other.Energypoints;
                Attackdamage = other.Attackdamage;
                std::cout << "ClapTrap Copy assignment operator called" << std::endl;
            }
            return (*this);
}


void    ClapTrap::attack(const std::string& target)
{
        if(Hitpoints == 0)
            std::cout << name << " is already dead and cannot attack!" << std::endl;
        else if(Energypoints == 0)
            std::cout << name << " cannot attack. No energypoints left!" << std::endl; 
        else
        {
            Energypoints--;
            std::cout << "ClapTrap " <<  name << " attacks " << target << ", causing " << Attackdamage << " points of damage!" << std::endl;
        }
}

void    ClapTrap::takeDamage(unsigned int amount)
{
        if(Hitpoints > 0)
        {
            if(Hitpoints < amount)
                Hitpoints = 0;
            else
                Hitpoints -= amount;
            std::cout << "ClapTrap " <<  name << " Takes " << amount << " points of damage!" << std::endl;
        }
        else
            std::cout << name << " is already dead and cannot take more damage!" << std::endl;        
}

void    ClapTrap::beRepaired(unsigned int amount)
{
        if(Hitpoints == 0)
            std::cout << name << " is already dead and cannot be repaired!" << std::endl;
        else if(Energypoints == 0)
            std::cout << name << " cannot be repaired. No energypoints left!" << std::endl; 
        else
        {
            Hitpoints += amount;
            Energypoints--;
            std::cout << "ClapTrap " <<  name << " Repaired itself regains " << amount << " hit points!" << std::endl;
        }
}