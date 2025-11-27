#ifndef CAT_CPP
#define CAT_CPP

#include "Animal.hpp"

class   Cat : public Animal
{
        private:
                std::string type;
        public:
                Cat(void);
                Cat(const Cat& other);
                Cat&   operator=(const Cat& other);
                ~Cat(void);
                void makeSound() const;
                const std::string  getType() const;
};


#endif