#include "Bureaucrat.hpp"


Bureaucrat::Bureaucrat(void)
 :name("Bureaucrat X"), grade(1)
{
        std::cout << "Bureaucrat default constructor called" << std::endl;
}

Bureaucrat::Bureaucrat(const std::string v_name, int v_grade)
 :name(v_name)
{
        if(v_grade < 1)
                throw GradeTooHighException();
        else if(v_grade > 150)
                throw GradeTooLowException();
        grade = v_grade;
        std::cout << "Bureaucrat copy constructor called" << std::endl;
}

Bureaucrat&   Bureaucrat::operator=(const Bureaucrat& other)
{
        if(this != &other)
        {
                // name = other.name;
                if(other.grade < 1)
                        throw GradeTooHighException();
                else if(other.grade > 150)
                        throw GradeTooLowException();
                grade = other.grade;
                std::cout << "Bureaucrat copy assignment operator called" << std::endl;
        }
        return (*this);
}

Bureaucrat::~Bureaucrat(void)
{
        std::cout << "Bureaucrat destructor called" << std::endl;

}


std::string     Bureaucrat::getName(void)
{
        return (name);
}

int     Bureaucrat::getGrade(void)
{
        return (grade);
}

void        Bureaucrat::incrementGrade(void)
{
        if(grade == 1)
                throw GradeTooHighException();
        grade--;
}

void        Bureaucrat::decrementGrade(void)
{
        if(grade == 150)
                throw GradeTooLowException();
        grade++;
}






GradeTooLowException::GradeTooLowException(void)
{
        std::cout << "GradeTooLowException default constructor called" << std::endl;
}

GradeTooLowException::~GradeTooLowException(void)
{
        std::cout << "GradeTooLowException destructor called" << std::endl;
}

const char* GradeTooLowException::what() const noexcept
{
        return ("GradeTooLowException");
}




GradeTooHighException::GradeTooHighException(void)
{
        std::cout << "GradeTooHighException default constructor called" << std::endl;
}

GradeTooHighException::~GradeTooHighException(void)
{
        std::cout << "GradeTooHighException destructor called" << std::endl;
}

const char* GradeTooHighException::what() const noexcept
{
        return ("GradeTooHighException");
}