#include "Harl.hpp"


void    Harl::debug( void )
{
        std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger. I really do!" << std::endl;
        return ;
}

void Harl::info( void )
{
        std::cout << "I cannot believe adding extra bacon costs more money. You didn't put enough bacon in my burger! If you did, I wouldn't be asking for more!" << std::endl;
        return ;    
}


void    Harl::warning( void )
{
        std::cout << "I think I deserve to have some extra bacon for free. I've been coming for years, whereas you started working here just last month." << std::endl;
        return ;        
}

void    Harl::error( void )
{
        std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
        return ;
}

void    Harl::complain( std::string level )
{
        static std::map<std::string, void (Harl::*)()> comp;

        comp.insert({"DEBUG", &Harl::debug});
        comp.insert({"INFO", &Harl::info});
        comp.insert({"WARNING", &Harl::warning});
        comp.insert({"ERROR", &Harl::error});

       std::map<std::string, void (Harl::*)()>::iterator it = comp.begin();
       while(it != comp.end())
       {
                if(it->first == level)
                {
                        (this->*(it->second))();
                        return ;
                }
                it++;
       }
       std::cout << "No matching Level!!" << std::endl;
       return ;
}