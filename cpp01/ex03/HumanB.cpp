#include "HumanB.hpp"


HumanB::HumanB(std::string m_name) : name(m_name), weapon(nullptr) {}

void    HumanB::attack(void)
{
        if(!weapon)
        {
                std::cout << name << " has no weapon!" << std::endl;
                return ;
        }
        std::cout << name << " attacks with their " << weapon->getType() << std::endl;
        return ;
}

void    HumanB::setWeapon(Weapon& m_weapon)
{
        weapon = &m_weapon;
        return ;
}