#include "FragTrap.hpp"


FragTrap::FragTrap(void) :ClapTrap()
{
        Hitpoints = 100;
        Energypoints = 100;
        Attackdamage = 30;
        std::cout << "FragTrap default constructor called." << std::endl;
}

FragTrap::FragTrap(const std::string& m_name) :ClapTrap(m_name)
{
        Hitpoints = 100;
        Energypoints = 100;
        Attackdamage = 30;
        std::cout << "FragTrap constructor called." << std::endl;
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
        std::cout << "FragTrap copy constructor called." << std::endl;
}

FragTrap::~FragTrap(void)
{
        std::cout << "FragTrap Destructor called." << std::endl;
}

void    FragTrap::highFivesGuys(void)
{
        std::cout << "FragTrap " << name << " Positive high-fives request." << std::endl;
}
