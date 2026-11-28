#include "Bureaucrat.hpp"
#include "AForm.hpp"


Bureaucrat::Bureaucrat(void):name("Bureaucrat X"), grade(150){}

Bureaucrat::Bureaucrat(const Bureaucrat& other):name(other.name), grade(other.grade){}

Bureaucrat::~Bureaucrat(void){}

Bureaucrat::Bureaucrat(const std::string& v_name, int v_grade)
 :name(v_name)
{
        if(v_grade < 1)
                throw Bureaucrat::GradeTooHighException();
        else if(v_grade > 150)
                throw Bureaucrat::GradeTooLowException();
        grade = v_grade;
}

Bureaucrat&   Bureaucrat::operator=(const Bureaucrat& other)
{
        if(this != &other)
                grade = other.grade;
        return (*this);
}


std::string     Bureaucrat::getName(void) const {return (name);}
int     Bureaucrat::getGrade(void) const {return (grade);}

void        Bureaucrat::incrementGrade(void)
{
        if(grade == 1)
                throw Bureaucrat::GradeTooHighException();
        grade--;
}

void        Bureaucrat::decrementGrade(void)
{
        if(grade == 150)
                throw Bureaucrat::GradeTooLowException();
        grade++;
}

std::ostream& operator<<(std::ostream& out, const Bureaucrat& b)
{
        out << b.getName() << ", bureaucrat grade " << b.getGrade();
        return (out);
}


Bureaucrat::GradeTooLowException::GradeTooLowException(void){}
Bureaucrat::GradeTooLowException::~GradeTooLowException(void) throw(){}
const char* Bureaucrat::GradeTooLowException::what() const throw()
{
        return ("Grade too low");
}

Bureaucrat::GradeTooHighException::GradeTooHighException(void){}
Bureaucrat::GradeTooHighException::~GradeTooHighException(void) throw(){}
const char* Bureaucrat::GradeTooHighException::what() const throw()
{
        return ("Grade too high");
}


void    Bureaucrat::signForm(AForm& f)
{
        try
        {
                f.beSigned(*this);
                std::cout << this->name << " signed " << f.getName() << std::endl;
        }
        catch(const std::exception& e)
        {
                std::cout << this->name << " couldn't sign "
                 << f.getName() << " because " << e.what() << std::endl;
        }        
}

void    Bureaucrat::executeForm(AForm const & form) const
{
        try
        {
                form.execute(*this);
                std::cout << name << " executed " << form.getName() << std::endl;

        }
        catch(const std::exception& e)
        {
                std::cout << name << " DIDN'T executed " << form.getName() << std::endl;
        }
}