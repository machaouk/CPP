#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
        const Animal* meta = new Animal();
        const Animal* j = new Dog();
        const Animal* i = new Cat();
        std::cout << j->getType() << " " << std::endl;
        std::cout << i->getType() << " " << std::endl;
        i->makeSound(); //will output the cat sound!
        j->makeSound();
        meta->makeSound();

        delete meta;
        delete j;
        delete i;


        std::cout << std::endl;
        std::cout << std::endl;
        std::cout << "Implementing WrongAnimal and WrongCat" << std::endl;
        std::cout <<  "           ------------" << std::endl;

        
        const WrongAnimal* Wrongmeta = new WrongAnimal();
        const WrongAnimal* Wrongi = new WrongCat();
        std::cout << Wrongi->getType() << " " << std::endl;
        Wrongi->makeSound();
        Wrongmeta->makeSound();

        delete Wrongmeta;
        delete Wrongi;


        return 0;
}