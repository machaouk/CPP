#include "Weapon.hpp"


Weapon::Weapon(std::string m_type) : type(m_type) {};

void    Weapon::setType(std::string m_type)
{
        type = m_type;
        return ;
}

const std::string& Weapon::getType() const
{
        return (type);
}