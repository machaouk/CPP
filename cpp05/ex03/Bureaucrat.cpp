#include "Bureaucrat.hpp"
#include "AForm.hpp"

Bureaucrat::Bureaucrat(void)
 :name("Bureaucrat X"), grade(1)
{
        std::cout << "Bureaucrat default constructor called" << std::endl;
}

Bureaucrat::Bureaucrat(const Bureaucrat& other)
 :name(other.name), grade(other.grade)
{
        std::cout << "Bureaucrat copy constructor called" << std::endl;
}

Bureaucrat::Bureaucrat(const std::string v_name, int v_grade)
 :name(v_name)
{
        if(v_grade < 1)
                throw Bureaucrat::GradeTooHighException();
        else if(v_grade > 150)
                throw Bureaucrat::GradeTooLowException();
        grade = v_grade;
        std::cout << "Bureaucrat constructor called" << std::endl;
}

Bureaucrat&   Bureaucrat::operator=(const Bureaucrat& other)
{
        if(this != &other)
        {
                // name = other.name;
                if(other.grade < 1)
                        throw Bureaucrat::GradeTooHighException();
                else if(other.grade > 150)
                        throw Bureaucrat::GradeTooLowException();
                grade = other.grade;
                std::cout << "Bureaucrat copy assignment operator called" << std::endl;
        }
        return (*this);
}

Bureaucrat::~Bureaucrat(void)
{
        std::cout << "Bureaucrat destructor called" << std::endl;

}


std::string     Bureaucrat::getName(void) const 
{
        return (name);
}

int     Bureaucrat::getGrade(void) const 
{
        return (grade);
}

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



Bureaucrat::GradeTooLowException::GradeTooLowException(void)
{
        // std::cout << "GradeTooLowException default constructor called" << std::endl;
}

Bureaucrat::GradeTooLowException::~GradeTooLowException(void) throw()
{
        // std::cout << "GradeTooLowException destructor called" << std::endl;
}

const char* Bureaucrat::GradeTooLowException::what() const throw()
{
        return ("Grade Too Low");
}




Bureaucrat::GradeTooHighException::GradeTooHighException(void)
{
        // std::cout << "GradeTooHighException default constructor called" << std::endl;
}

Bureaucrat::GradeTooHighException::~GradeTooHighException(void) throw()
{
        // std::cout << "GradeTooHighException destructor called" << std::endl;
}

const char* Bureaucrat::GradeTooHighException::what() const throw()
{
        return ("Grade Too High");
}


std::ostream& operator<< (std::ostream& out, const Bureaucrat& b)
{
        out << b.getName() << ", bureaucrat grade  " << b.getGrade();

        return (out);
}