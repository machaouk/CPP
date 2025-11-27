#include "DiamondTrap.hpp"


DiamondTrap::DiamondTrap(void) :name(unnamed), ClapTrap::name("unnmed" + "_clap_name"), Hitpoints(FragTrap::Hitpoints), Energypoints(ScavTrap::Energypoints), Attackdamage(FragTrap::Attackdamage)
{
    std::cout << "Default contructor called" << std::endl;
}

DiamondTrap::DiamondTrap(const std::string& m_name)
 :name(m_name), ClapTrap::name(m_name + "_clap_name"), Hitpoints(FragTrap::Hitpoints), Energypoints(ScavTrap::Energypoints), Attackdamage(FragTrap::Attackdamage)
{
    std::cout << "Contructor called" << std::endl;
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& other)
{
        if(this != &other)
        {
            name = other.name;
            Hitpoints = other.Hitpoints;
            Energypoints = other.Energypoints;
            Attackdamage = other.Attackdamage;
            std::cout << "DiamondTrap Copy assignment operator called" << std::endl;
        }
        return (*this);
}

DiamondTrap::DiamondTrap(const DiamondTrap& other)
 :name(other.name), ClapTrap::name(other.name + "_clap_name"), Hitpoints(other.Hitpoints), Energypoints(other.Energypoints), Attackdamage(other.Attackdamage)
{
    std::cout << "DiamondTrap Copy constructor called." << std::endl;
}

DiamondTrap::~DiamondTrap(void)
{
     std::cout << "DiamondTrap Destructor called." << std::endl;
}

