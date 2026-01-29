#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form(void)
 :name("Form X"), sgrade(1), egrade(1), issigned(false)
{
        std::cout << "Form default constructor called" << std::endl;
}

Form::Form(const Form& other)
:name(other.name), sgrade(other.sgrade), egrade(other.egrade), issigned(other.issigned)
{
        std::cout << "Form copy constructor called" << std::endl;
}

Form::Form(const std::string v_name, const int v_sgrade, const int v_egrade)
:name(v_name), sgrade(v_sgrade), egrade(v_egrade)
{
        issigned = false;
        if(v_sgrade < 1 || v_egrade < 1)
                throw Form::GradeTooHighException();
        else if(v_sgrade > 150 || v_egrade > 150)
                throw Form::GradeTooLowException();
        std::cout << "Form Constructor called" << std::endl;
}

Form&   Form::operator=(const Form& other)
{
        if(this != &other)
        {
                if(other.sgrade < 1 || other.egrade < 1)
                        throw Form::GradeTooHighException();
                else if(other.sgrade > 150 || other.egrade > 150)
                        throw Form::GradeTooLowException();
                issigned = issigned;
                std::cout << "Form copy assignment operator called" << std::endl;
        }
        return (*this);
}

Form::~Form(void)
{
        std::cout << "Form destructor called" << std::endl;
}

std::string     Form::getName(void) const
{
        return (name);
}

int     Form::getSGrade(void) const 
{
        return (sgrade);
}

int     Form::getEGrade(void) const 
{
        return (egrade);
}

bool    Form::getSigned(void) const 
{
        return (issigned);
}


void    Form::beSigned(const Bureaucrat& b)
{
        issigned = false;
        if(b.getGrade() <= sgrade)
                issigned = true;
        else
                throw Form::GradeTooLowException();
}





Form::GradeTooLowException::GradeTooLowException(void)
{
        // std::cout << "GradeTooLowException default constructor called" << std::endl;
}

Form::GradeTooLowException::~GradeTooLowException(void) throw()
{
        // std::cout << "GradeTooLowException destructor called" << std::endl;
}

const char* Form::GradeTooLowException::what() const throw()
{
        return ("Grade Too Low");
}




Form::GradeTooHighException::GradeTooHighException(void)
{
        // std::cout << "GradeTooHighException default constructor called" << std::endl;
}

Form::GradeTooHighException::~GradeTooHighException(void) throw()
{
        // std::cout << "GradeTooHighException destructor called" << std::endl;
}

const char* Form::GradeTooHighException::what() const throw()
{
        return ("Grade Too High");
}


