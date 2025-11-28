#include "Dog.hpp"


Dog::Dog(void) :Animal(), type("Dog")
{
        brain = new Brain();
        std::cout << "Dog default constructor called" << std::endl;
}

Dog::Dog(const Dog& other) :Animal(other), type(other.type)
{
        brain = new Brain(*(other.brain));
        std::cout << "Dog copy constructor called" << std::endl;
}

Dog&   Dog::operator=(const Dog& other)
{
        if(this != &other)
        {
                Animal::operator=(other);
                type = other.type;
                brain->operator=(*(other.brain));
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