#include "RobotomyRequestForm.hpp"
#include "Bureaucrat.hpp"

RobotomyRequestForm::RobotomyRequestForm(void) :AForm() ,target("TARGET")
{
        std::cout << "RobotomyRequestForm default constructor called" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const std::string v_target)
 :AForm() ,target(v_target)
{
        // issigned = false;
        // if(v_sgrade < 1 || v_egrade < 1)
        //         throw RobotomyRequestForm::GradeTooHighException();
        // else if(v_sgrade > 150 || v_egrade > 150)
        //         throw RobotomyRequestForm::GradeTooLowException();
        std::cout << "RobotomyRequestForm copy constructor called" << std::endl;
}

RobotomyRequestForm&   RobotomyRequestForm::operator=(const RobotomyRequestForm& other)
{
        if(this != &other)
        {
                AForm::operator=(other);

                // if(other.sgrade < 1 || other.egrade < 1)
                //         throw RobotomyRequestForm::GradeTooHighException();
                // else if(other.sgrade > 150 || other.egrade > 150)
                //         throw RobotomyRequestForm::GradeTooLowException();
                // issigned = issigned;
                std::cout << "RobotomyRequestForm copy assignment operator called" << std::endl;
        }
        return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm(void)
{
        std::cout << "RobotomyRequestForm destructor called" << std::endl;
}

void    RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
        // beSigned(executor);
        if(executor.getGrade() <= 45)
        {
                std::cout << "Zzzzzzzz\nGrrrrrrrr\nWhiiiiirrrrr" << std::endl;
             std::cout << target << "has been robotomized successfully 50% of the time" << std::endl;
        }
        else
                throw GradeTooLowException();
}