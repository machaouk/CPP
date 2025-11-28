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
        static std::string key[4] = {"DEBUG", "INFO", "WARNING","ERROR"};
        static void (Harl::*value[])() = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};

       int      i = 0;
       while(i < 4)
       {
                if(key[i] == level)
                {
                        (this->*(value[i]))();
                        return ;
                }
                i++;
       }
       std::cout << "No matching Level!!" << std::endl;
       return ;
}