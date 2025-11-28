#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "Brain.hpp"

int main()
{
        Cat *fred = new Cat();
        Cat *misty = new Cat();

        std::cout << std::endl << std::endl;
        Dog *garbo = new Dog();
        Dog *pooky = new Dog();

        std::cout << std::endl << std::endl;
        Animal* arr[4] = {fred, misty, garbo, pooky};

        std::cout << std::endl << std::endl;
        int i = 0;
        while(i < 4)
        {
                std::cout << arr[i]->getType()  << " makes sound ";
                arr[i]->makeSound();
                i++;
        }

        std::cout << std::endl << std::endl;
        i = 0;
        while(i < 4)
        {
                delete arr[i];
                i++;
        }

        
        return 0;
}