#include "Zombie.hpp"



Zombie::Zombie(std::string m_name) : name {m_name} {}

Zombie::~Zombie(void) {
        std::cout << name << std::endl;
}

void    Zombie::announce(void)
{
        std::cout << name <<": BraiiiiiiinnnzzzZ...\n";
}

