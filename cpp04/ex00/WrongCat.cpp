#include "WrongCat.hpp"


WrongCat::WrongCat(void) :WrongAnimal(), type("WrongCat")
{
        std::cout << "WrongCat default constructor called" << std::endl;
}

WrongCat::WrongCat(const WrongCat& other) :WrongAnimal(other), type(other.type)
{
        std::cout << "WrongCat copy constructor called" << std::endl;
}

WrongCat&   WrongCat::operator=(const WrongCat& other)
{
        if(this != &other)
        {
                WrongAnimal::operator=(other);
                type = other.type;
                std::cout << "WrongCat copy assignment operator called" << std::endl;
        }
        return (*this);
}

WrongCat::~WrongCat(void)
{
        std::cout << "WrongCat destructor called" << std::endl;
}

void    WrongCat::makeSound(void) const
{
        std::cout << "meow.." << std::endl;
}

const std::string  WrongCat::getType(void) const
{
        return (type);
}