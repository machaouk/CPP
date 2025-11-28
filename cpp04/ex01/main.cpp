#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "Brain.hpp"

int main()
{
        Cat *fred = new Cat();
        Cat *misty = new Cat();
        Cat *zeke = new Cat();

        std::cout << "\n\n";
        Dog *garbo = new Dog();
        Dog *pooky = new Dog();
        Dog *truffle = new Dog();

        std::cout << "\n\n";
        Animal* arr[6] = {fred, misty, zeke, garbo, pooky, truffle};

        std::cout << "\n\n";
        int i = 0;
        while(i < 6)
        {
                std::cout << arr[i]->getType()  << " makes sound ";
                arr[i]->makeSound();
                i++;
        }

        std::cout << "\n\n";
        i = 0;
        while(i < 6)
        {
                delete arr[i];
                i++;
        }



        // std::cout << "\n\n";
        // const Animal* j = new Dog();
        // const Animal* n = new Cat();

        // delete j;
        // delete n;
        
        return 0;
}