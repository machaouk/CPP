#ifndef SHRUBBERYCREATIONFORM_HPP
#define SHRUBBERYCREATIONFORM_HPP


#include <iostream>
#include <string.h>
#include <exception>
#include <fstream>
#include "AForm.hpp"



class ShrubberyCreationForm : public AForm
{
        private:
                const std::string target;
        public:
                ShrubberyCreationForm(void);
                ShrubberyCreationForm(const ShrubberyCreationForm& other);
                ShrubberyCreationForm(const std::string target);
                ShrubberyCreationForm&   operator=(const ShrubberyCreationForm& other);
                ~ShrubberyCreationForm(void);

                void execute(Bureaucrat const & executor) const;
};


#endif