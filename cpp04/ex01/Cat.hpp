#ifndef CAT_CPP
#define CAT_CPP

#include "Animal.hpp"
#include "Brain.hpp"

class   Cat : public Animal
{
        private:
                std::string type;
                Brain       *brain;
        public:
                Cat(void);
                Cat(const Cat& other);
                Cat&   operator=(const Cat& other);
                ~Cat(void);
                void makeSound() const;
                const std::string  getType() const;
};


#endif