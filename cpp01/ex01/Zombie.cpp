#include "Zombie.hpp"

Zombie::Zombie(std::string m_name) : name(m_name)
{
        std::cout << "Constructor called for " << name << std::endl;
}

Zombie::Zombie()
{
        name = "unnamed";
        std::cout << "The default constructor called" << std::endl;
}

Zombie::~Zombie(void) {
        std::cout << "The destructor called for \"" << name << "\"" << std::endl;
}

void    Zombie::announce(void)
{
        std::cout << name <<": BraiiiiiiinnnzzzZ...\n";
        return ;
}

void   Zombie::setname(std::string m_name)
{
        name = m_name;
        return ;
}