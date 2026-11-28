#pragma once


#include <iostream>
#include <string>
#include <exception>
#include <cstdlib>
#include "AForm.hpp"
#include <ctime>



class RobotomyRequestForm : public AForm
{
        private:
                const std::string target;
        public:
                RobotomyRequestForm(void);
                RobotomyRequestForm(const RobotomyRequestForm& other);
                RobotomyRequestForm(const std::string& target);
                RobotomyRequestForm&   operator=(const RobotomyRequestForm& other);
                ~RobotomyRequestForm(void);

                void execute(Bureaucrat const & executor) const;
};
