#ifndef WRONGANIMAL_HPP
#define WRONGANIMAL_HPP

#include <iostream>
#include <string.h>

class   WrongAnimal
{
        protected:
                std::string type;
        public:
                WrongAnimal(void);
                WrongAnimal(const WrongAnimal& other);
                WrongAnimal&   operator=(const WrongAnimal& other);
                ~WrongAnimal(void);
                void makeSound() const;
                const std::string  getType() const;
};



#endif