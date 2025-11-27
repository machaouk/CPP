#include "Dog.hpp"


Dog::Dog(void)
 : type("Dog")
{
        brain = new Brain();
        std::cout << "Dog default constructor called" << std::endl;
}

Dog::Dog(const Dog& other)
 : type(other.type)
{
        std::cout << "Dog copy constructor called" << std::endl;
}

Dog&   Dog::operator=(const Dog& other)
{
        if(this != &other)
        {
                type = other.type;
                std::cout << "Dog copy assignment operator called" << std::endl;
        }
        return (*this);
}

Dog::~Dog(void)
{
        delete brain;
        std::cout << "Dog destructor called" << std::endl;
}

void    Dog::makeSound(void) const
{
        std::cout << "woof.." << std::endl;
}

const std::string  Dog::getType(void) const
{
        return (type);
}