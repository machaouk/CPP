#include "FragTrap.hpp"



FragTrap::FragTrap(void)
{
        Hitpoints = 100;
        Energypoints = 100;
        Attackdamage = 30;
        std::cout << "FragTrap default costructor called." << std::endl;
}

FragTrap::FragTrap(const std::string& m_name) :ClapTrap(m_name)
{
        Hitpoints = 100;
        Energypoints = 100;
        Attackdamage = 30;
        std::cout << "FragTrap costructor called." << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& other)
{
        if(this != &other)
        {
                std::cout << "FragTrap Copy assignment operator called." << std::endl;
                ClapTrap::operator=(other);
        }
        return (*this);
}

FragTrap::FragTrap(const FragTrap& other) :ClapTrap(other)
{
        std::cout << "FragTrap copy costructor called." << std::endl;
}

FragTrap::~FragTrap(void)
{
        std::cout << "FragTrap Destructor called." << std::endl;
}

void    FragTrap::highFivesGuys(void)
{
        if(Hitpoints <= 0)
                std::cout << "FragTrap " << name << " is dead cannot high-fives!" << std::endl;
        else
                std::cout << "FragTrap " << name << " Positive high-fives request." << std::endl;
}
