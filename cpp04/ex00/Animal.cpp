#include "Animal.hpp"

Animal::Animal(void)
 : type("Animal")
{
        std::cout << "Animal default constructor called" << std::endl;
}

Animal::Animal(const Animal& other)
 : type(other.type)
{
        std::cout << "Animal copy constructor called" << std::endl;
}

Animal&   Animal::operator=(const Animal& other)
{
        if(this != &other)
        {
                type = other.type;
                std::cout << "Animal copy assignment operator called" << std::endl;
        }
        return (*this);
}

Animal::~Animal(void)
{
        std::cout << "Animal destructor called" << std::endl;
}



void    Animal::makeSound(void) const
{
        std::cout << "Animal sound.." << std::endl;
}

const std::string  Animal::getType(void) const
{
        return (type);
}

