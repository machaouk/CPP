#include "Dog.hpp"


Dog::Dog(void)
 : type("Dog")
{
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
}

Dog::~Dog(void)
{
        std::cout << "Dog destructor called" << std::endl;
}