#include "Zombie.hpp"



Zombie::Zombie(std::string m_name) : name {m_name} 
{
        return ;
}

Zombie::~Zombie(void) {
        std::cout << name << std::endl;
        return ;
}

void    Zombie::announce(void)
{
        std::cout << name <<": BraiiiiiiinnnzzzZ...\n";
        return ;
}

