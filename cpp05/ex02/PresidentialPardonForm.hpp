#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP


#include <iostream>
#include <string.h>
#include <exception>
#include "AForm.hpp"



class PresidentialPardonForm : public AForm
{
        private:
                // const std::string name;
                const std::string target;
                // const int sgrade;
                // const int egrade;
                // bool issigned;
        public:
                PresidentialPardonForm(void);
                PresidentialPardonForm(const std::string target);
                PresidentialPardonForm&   operator=(const PresidentialPardonForm& other);
                ~PresidentialPardonForm(void);

                void execute(Bureaucrat const & executor) const;
};


#endif