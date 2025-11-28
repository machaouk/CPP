#include "Cat.hpp"

Cat::Cat(void) :Animal(), type("Cat")
{
        brain = new Brain();
        std::cout << "Cat default constructor called" << std::endl;
}

Cat::Cat(const Cat& other):Animal(other), type(other.type)
{
        brain = new Brain(*(other.brain));
        std::cout << "Cat copy constructor called" << std::endl;
}

Cat&   Cat::operator=(const Cat& other)
{
        if(this != &other)
        {
                Animal::operator=(other);
                type = other.type;
                brain->operator=(*(other.brain));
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


