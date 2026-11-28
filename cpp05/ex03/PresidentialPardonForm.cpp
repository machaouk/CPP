#include "PresidentialPardonForm.hpp"
#include "Bureaucrat.hpp"

PresidentialPardonForm::PresidentialPardonForm(void) 
:AForm("Presidential Pardon Form", 25, 5) ,target("TARGET"){}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& other)
:AForm(other) ,target(other.target){}

PresidentialPardonForm::PresidentialPardonForm(const std::string& v_target) 
:AForm("Presidential Pardon Form", 25, 5) ,target(v_target){}

PresidentialPardonForm&   PresidentialPardonForm::operator=(const PresidentialPardonForm& other)
{
        if(this != &other)
        {
                AForm::operator=(other);
        }
        return (*this);
}

PresidentialPardonForm::~PresidentialPardonForm(void){}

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