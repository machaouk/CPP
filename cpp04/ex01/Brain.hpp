#ifndef BRAIN_CPP
#define BRAIN_CPP

#include <iostream>
#include <string.h>

class   Brain
{
        protected:
                std::string ideas[100];
        public:
                Brain(void);
                Brain(const Brain& other);
                Brain&   operator=(const Brain& other);
                virtual ~Brain(void);
                // virtual void makeSound() const;
                // virtual const std::string  getType() const;
};



#endif