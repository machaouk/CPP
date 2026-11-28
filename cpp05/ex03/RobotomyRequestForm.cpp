#include "RobotomyRequestForm.hpp"
#include "Bureaucrat.hpp"

RobotomyRequestForm::RobotomyRequestForm(void) 
:AForm("Robotomy Request Form", 72, 45) ,target("TARGET"){}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm& other)
:AForm(other) ,target(other.target){}

RobotomyRequestForm::RobotomyRequestForm(const std::string& v_target)
:AForm("Robotomy Request Form", 72, 45) ,target(v_target){}

RobotomyRequestForm&   RobotomyRequestForm::operator=(const RobotomyRequestForm& other)
{
        if(this != &other)
        {
                AForm::operator=(other);
        }
        return (*this);
}

RobotomyRequestForm::~RobotomyRequestForm(void){}

void    RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
        if(!getSigned())
                throw NotSignedException();
        if(executor.getGrade() <= getEGrade())
        {
                std::cout << "Zzzzzzzz\nGrrrrrrrr\nWhiiiiirrrrr" << std::endl;
                std::srand(std::time(0));
                if(std::rand() % 2)
                        std::cout << target << " has been robotomized successfully 50% of the time" << std::endl;
                else
                        std::cout << target << " robotomy failed\n";
        }
        else
                throw GradeTooLowException();
}