#ifndef PRESIDENTIALPARDONFORM_HPP
#define PRESIDENTIALPARDONFORM_HPP


#include <iostream>
#include <string.h>
#include <exception>
#include "AForm.hpp"



class PresidentialPardonForm : public AForm
{
        private:
                const std::string target;
        public:
                PresidentialPardonForm(void);
                PresidentialPardonForm(const PresidentialPardonForm& other);
                PresidentialPardonForm(const std::string target);
                PresidentialPardonForm&   operator=(const PresidentialPardonForm& other);
                ~PresidentialPardonForm(void);

                void execute(Bureaucrat const & executor) const;
};


#endif