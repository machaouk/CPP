#include "Zombie.hpp"

Zombie::Zombie(std::string m_name) : name {m_name} 
{
        std::cout << "costructor called for " << name << std::endl;
}

Zombie::Zombie()
{
        name = "";
}

Zombie::~Zombie(void) {
        std::cout << "Destructor called for " << name << std::endl;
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