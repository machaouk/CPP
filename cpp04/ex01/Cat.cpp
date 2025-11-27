#include "Cat.hpp"

Cat::Cat(void)
 : type("Cat")
{
        brain = new Brain();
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
        return (*this);
}

Cat::~Cat(void)
{
        delete brain;
        std::cout << "Cat destructor called" << std::endl;
}

void    Cat::makeSound(void) const
{
        std::cout << "meow.." << std::endl;
}

const std::string  Cat::getType(void) const
{
        return (type);
}


