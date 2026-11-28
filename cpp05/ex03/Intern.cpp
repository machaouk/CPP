#include "Intern.hpp"

Intern::Intern(void){}

Intern::Intern(const Intern& other){(void)other;}

Intern&   Intern::operator=(const Intern& other)
{
        if(this != &other)
        {
                (void)other;
        }
        return (*this);
}

Intern::~Intern(void){}


AForm* Intern::createPresidential(const std::string& target)
{
        AForm *form = new PresidentialPardonForm(target);
        return (form);
}

AForm* Intern::createRobot(const std::string& target)
{
        AForm *form = new RobotomyRequestForm(target);
        return (form); 
}

AForm* Intern::createShrubbery(const std::string& target)
{
        AForm *form = new ShrubberyCreationForm(target);
        return (form);
}


AForm* Intern::makeForm(const std::string& name, const std::string& target)
{
        std::string key[3] = {"shrubbery creation", "robotomy request", "presidential pardon"};
        AForm* (Intern::*value[3])(const std::string&) = {&Intern::createShrubbery, &Intern::createRobot, &Intern::createPresidential};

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