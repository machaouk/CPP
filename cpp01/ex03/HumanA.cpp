#include "HumanA.hpp"


HumanA::HumanA(std::string m_name, Weapon& m_weapon) : name(m_name), weapon(m_weapon) {}

void    HumanA::attack(void)
{
        std::cout << name << " attacks with their " << weapon.getType() << std::endl;
        return ;
}