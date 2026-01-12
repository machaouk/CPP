#include "PresidentialPardonForm.hpp"
#include "Bureaucrat.hpp"

PresidentialPardonForm::PresidentialPardonForm(void) :AForm() ,target("TARGET")
{
        std::cout << "PresidentialPardonForm default constructor called" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(const std::string v_target) :AForm() ,target(v_target)
{
        // issigned = false;
        // if(v_sgrade < 1 || v_egrade < 1)
        //         throw PresidentialPardonForm::GradeTooHighException();
        // else if(v_sgrade > 150 || v_egrade > 150)
        //         throw PresidentialPardonForm::GradeTooLowException();
        std::cout << "PresidentialPardonForm copy constructor called" << std::endl;
}

PresidentialPardonForm&   PresidentialPardonForm::operator=(const PresidentialPardonForm& other)
{
        if(this != &other)
        {
                // if(other.sgrade < 1 || other.egrade < 1)
                //         throw PresidentialPardonForm::GradeTooHighException();
                // else if(other.sgrade > 150 || other.egrade > 150)
                //         throw PresidentialPardonForm::GradeTooLowException();
                // issigned = issigned;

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
        // beSigned(executor);
        if(executor.getGrade() <= 5)
        {
             std::cout << target << " has been pardoned by Zaphod Beeblebrox" << std::endl;
        }
        else
                throw GradeTooLowException();
}