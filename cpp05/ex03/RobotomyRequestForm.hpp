#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP


#include <iostream>
#include <string.h>
#include <exception>
#include <cstdlib>
#include "AForm.hpp"



class RobotomyRequestForm : public AForm
{
        private:
                const std::string target;
        public:
                RobotomyRequestForm(void);
                RobotomyRequestForm(const RobotomyRequestForm& other);
                RobotomyRequestForm(const std::string target);
                RobotomyRequestForm&   operator=(const RobotomyRequestForm& other);
                ~RobotomyRequestForm(void);

                void execute(Bureaucrat const & executor) const;
};


#endif