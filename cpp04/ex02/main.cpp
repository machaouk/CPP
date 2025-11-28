#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "Brain.hpp"

int main()
{
        Animal* j = new Dog();
        Animal* i = new Cat();
        Dog d;


        std::cout << std::endl << std::endl;
        std::cout << j->getType() << std::endl;
        std::cout << i->getType() << std::endl;
        std::cout << d.getType() << std::endl;
        j->makeSound();
        i->makeSound();
        d.makeSound();

        std::cout << std::endl << std::endl;
        delete j;
        delete i;

        return 0;
}