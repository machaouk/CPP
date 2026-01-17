#ifndef INTERN_HPP
#define INTERN_HPP


#include <iostream>
#include <string.h>
#include <new>
#include "PresidentialPardonForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"

// class AForm;
// class PresidentialPardonForm;
// class RobotomyRequestForm;
// class ShrubberyCreationForm;

class Intern
{
        public:
                Intern(void);
                Intern(const Intern& other);
                Intern&   operator=(const Intern& other);
                ~Intern(void);

                AForm* makeForm(std::string name, std::string target);
                AForm* createShrubbery(std::string target);
                AForm* createPresidential(std::string target);
                AForm* createRobot(std::string target);
};


#endif