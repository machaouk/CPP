#include "WrongAnimal.hpp"


WrongAnimal::WrongAnimal(void)
 : type("WrongAnimal")
{
        std::cout << "WrongAnimal default constructor called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& other)
 : type(other.type)
{
        std::cout << "WrongAnimal copy constructor called" << std::endl;
}

WrongAnimal&   WrongAnimal::operator=(const WrongAnimal& other)
{
        if(this != &other)
        {
                type = other.type;
                std::cout << "WrongAnimal copy assignment operator called" << std::endl;
        }
        return (*this);
}

WrongAnimal::~WrongAnimal(void)
{
        std::cout << "WrongAnimal destructor called" << std::endl;
}



void    WrongAnimal::makeSound(void) const
{
        std::cout << "WrongAnimal sound.." << std::endl;
}

const std::string  WrongAnimal::getType(void) const
{
        return (type);
}