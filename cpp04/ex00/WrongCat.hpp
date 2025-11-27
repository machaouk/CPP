#ifndef WRONGCAT_CPP
#define WRONGCAT_CPP

#include "WrongAnimal.hpp"

class   WrongCat : public WrongAnimal
{
        private:
                std::string type;
        public:
                WrongCat(void);
                WrongCat(const WrongCat& other);
                WrongCat&   operator=(const WrongCat& other);
                ~WrongCat(void);
                void makeSound() const;
                const std::string  getType() const;
};


#endif