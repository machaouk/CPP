#include "RobotomyRequestForm.hpp"
#include "Bureaucrat.hpp"

RobotomyRequestForm::RobotomyRequestForm(void) :AForm("Robotomy Request Form", 72, 45) ,target("TARGET")
{
        std::cout << "RobotomyRequestForm default constructor called" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other)
:AForm(other) ,target(other.target)
{
        std::cout << "RobotomyRequestForm copy constructor called" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const std::string v_target)
:AForm("Robotomy Request Form", 72, 45) ,target(v_target)
{
        std::cout << "RobotomyRequestForm constructor called" << std::endl;
}

RobotomyRequestForm&   RobotomyRequestForm::operator=(const RobotomyRequestForm& other)
{
        if(this != &other)
        {
                AForm::operator=(other);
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
        if(!getSigned())
                throw NotSignedException();
        if(executor.getGrade() <= getEGrade())
        {
                std::cout << "Zzzzzzzz\nGrrrrrrrr\nWhiiiiirrrrr" << std::endl;
                if(std::rand() % 2)
                        std::cout << target << "has been robotomized successfully 50% of the time" << std::endl;
                else
                        std::cout << target << " robotomy failed\n";
        }
                throw GradeTooLowException();
}