#include "Zombie.hpp"



Zombie::Zombie(std::string m_name) : name(m_name)
{
        std::cout << "The constructor called for \"" << name << "\"" << std::endl;
        return ;
}

Zombie::~Zombie(void) {
        std::cout << "The destructor called for \"" << name << "\"" << std::endl;
        return ;
}

void    Zombie::announce(void)
{
        std::cout << name <<": BraiiiiiiinnnzzzZ...\n";
        return ;
}

