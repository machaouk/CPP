#include "PresidentialPardonForm.hpp"
#include "Bureaucrat.hpp"

PresidentialPardonForm::PresidentialPardonForm(void) :AForm("Presidential Pardon Form", 25, 5) ,target("TARGET")
{
        std::cout << "PresidentialPardonForm default constructor called" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& other)
:AForm(other) ,target(other.target)
{
        std::cout << "PresidentialPardonForm copy constructor called" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(const std::string v_target) :AForm("Presidential Pardon Form", 25, 5) ,target(v_target)
{
        std::cout << "PresidentialPardonForm constructor called" << std::endl;
}

PresidentialPardonForm&   PresidentialPardonForm::operator=(const PresidentialPardonForm& other)
{
        if(this != &other)
        {
                AForm::operator=(other);
                std::cout << "PresidentialPardonForm copy assignment operator called" << std::endl;
        }
        return (*this);
}

PresidentialPardonForm::~PresidentialPardonForm(void)
{
        std::cout << "PresidentialPardonForm destructor called" << std::endl;
}



void    PresidentialPardonForm::execute(Bureaucrat const & executor) const
{
        if(!getSigned())
                throw NotSignedException();
        if(executor.getGrade() <= getEGrade())
        {
             std::cout << target << " has been pardoned by Zaphod Beeblebrox" << std::endl;
        }
        else
                throw GradeTooLowException();
}