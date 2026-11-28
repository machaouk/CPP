#ifndef HUMANA_HPP
#define HUMANA_HPP

#include "Weapon.hpp"


class   HumanA
{
        private:
                std::string     name;
                Weapon&          weapon;

        public:
                HumanA(std::string m_name, Weapon& m_weapon);
                void    attack();

};


#endif