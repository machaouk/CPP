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
                // const std::string name;
                const std::string target;
                // const int sgrade;
                // const int egrade;
                // bool issigned;
        public:
                ShrubberyCreationForm(void);
                ShrubberyCreationForm(const std::string target);
                ShrubberyCreationForm&   operator=(const ShrubberyCreationForm& other);
                ~ShrubberyCreationForm(void);

                void execute(Bureaucrat const & executor) const;
};


#endif