#pragma once

#include <iostream>
#include <string>
#include <new>
#include "PresidentialPardonForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"


class Intern
{
        public:
                Intern(void);
                Intern(const Intern& other);
                Intern&   operator=(const Intern& other);
                ~Intern(void);

                AForm* makeForm(const std::string& name, const std::string& target);
                AForm* createShrubbery(const std::string& target);
                AForm* createPresidential(const std::string& target);
                AForm* createRobot(const std::string& target);
};
