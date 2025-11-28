#ifndef ANIMAL_CPP
#define ANIMAL_CPP

#include <iostream>
#include <string.h>

class   Animal
{
        protected:
                std::string type;
        public:
                Animal(void);
                Animal(const Animal& other);
                Animal&   operator=(const Animal& other);
                virtual ~Animal(void);
                virtual void makeSound() const = 0;
                virtual const std::string  getType() const = 0;
};



#endif