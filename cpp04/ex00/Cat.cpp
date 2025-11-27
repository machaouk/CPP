#include "Cat.hpp"

Cat::Cat(void)
 : type("Cat")
{
        std::cout << "Cat default constructor called" << std::endl;
}

Cat::Cat(const Cat& other)
 : type(other.type)
{
        std::cout << "Cat copy constructor called" << std::endl;
}

Cat&   Cat::operator=(const Cat& other)
{
        if(this != &other)
        {
                type = other.type;
                std::cout << "Cat copy assignment operator called" << std::endl;
        }
}

Cat::~Cat(void)
{
        std::cout << "Cat destructor called" << std::endl;
}