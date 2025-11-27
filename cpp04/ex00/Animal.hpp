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
                ~Animal(void);
};

#endif