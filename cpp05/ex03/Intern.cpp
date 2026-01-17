#include "Intern.hpp"

Intern::Intern(void)
{
        std::cout << "Intern default constructor called" << std::endl;
}

Intern::Intern(const Intern& other)
{
        (void)other;
        std::cout << "Intern copy constructor called" << std::endl;
}

Intern&   Intern::operator=(const Intern& other)
{
        if(this != &other)
        {
                (void)other;
                std::cout << "Intern copy assignment operator called" << std::endl;
        }
        return (*this);
}

Intern::~Intern(void)
{
        std::cout << "Intern destructor called" << std::endl;
}



AForm* Intern::createPresidential(std::string target)
{
        AForm *form = new PresidentialPardonForm(target);
        return (form);
}

AForm* Intern::createRobot(std::string target)
{
        AForm *form = new RobotomyRequestForm(target);
        return (form); 
}

AForm* Intern::createShrubbery(std::string target)
{
        AForm *form = new ShrubberyCreationForm(target);
        return (form);
}


AForm* Intern::makeForm(std::string name, std::string target)
{
        std::string key[3] = {"ShrubberyCreationForm", "RobotomyRequestForm", "PresidentialPardonForm"};
        AForm* (Intern::*value[3])(std::string) = {&Intern::createShrubbery, &Intern::createRobot, &Intern::createPresidential};

        int i = 0;
        while(i < 3)
        {
                if(name == key[i])
                {
                        std::cout << "Intern creates " << name << std::endl;
                        return (this->*(value[i]))(target);
                }
                i++;
        }
        std::cout << "Form name doesn't exist" << std::endl;
        return (NULL);
}