#ifndef DOG_CPP
#define DOG_CPP

#include "Animal.hpp"

class   Dog : public Animal
{
        private:
                std::string type;
        public:
                Dog(void);
                Dog(const Dog& other);
                Dog&   operator=(const Dog& other);
                ~Dog(void);
                void makeSound() const;
                const std::string  getType() const;
};

#endif