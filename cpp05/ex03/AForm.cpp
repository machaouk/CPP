#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm(void)
 :name("AForm X"), sgrade(1), egrade(1), issigned(false)
{
        std::cout << "AForm default constructor called" << std::endl;
}

AForm::AForm(const AForm& other)
:name(other.name), sgrade(other.sgrade), egrade(other.egrade), issigned(other.issigned)
{
        std::cout << "AForm copy constructor called" << std::endl;
}

AForm::AForm(const std::string v_name, const int v_sgrade, const int v_egrade)
:name(v_name), sgrade(v_sgrade), egrade(v_egrade)
{
        issigned = false;
        if(v_sgrade < 1 || v_egrade < 1)
                throw AForm::GradeTooHighException();
        else if(v_sgrade > 150 || v_egrade > 150)
                throw AForm::GradeTooLowException();
        std::cout << "AForm constructor called" << std::endl;
}

AForm&   AForm::operator=(const AForm& other)
{
        if(this != &other)
        {
                if(other.sgrade < 1 || other.egrade < 1)
                        throw AForm::GradeTooHighException();
                else if(other.sgrade > 150 || other.egrade > 150)
                        throw AForm::GradeTooLowException();
                issigned = issigned;
                std::cout << "AForm copy assignment operator called" << std::endl;
        }
        return (*this);
}

AForm::~AForm(void)
{
        std::cout << "AForm destructor called" << std::endl;
}

std::string     AForm::getName(void) const
{
        return (name);
}

int     AForm::getSGrade(void) const 
{
        return (sgrade);
}

int     AForm::getEGrade(void) const 
{
        return (egrade);
}

bool    AForm::getSigned(void) const 
{
        return (issigned);
}


void    AForm::beSigned(const Bureaucrat& b)
{
        issigned = false;
        if(b.getGrade() <= sgrade)
                issigned = true;
        else
                throw AForm::GradeTooLowException();
}





AForm::GradeTooLowException::GradeTooLowException(void){}

AForm::GradeTooLowException::~GradeTooLowException(void) throw(){}

const char* AForm::GradeTooLowException::what() const throw()
{
        return ("Grade Too Low");
}




AForm::GradeTooHighException::GradeTooHighException(void){}

AForm::GradeTooHighException::~GradeTooHighException(void) throw(){}

const char* AForm::GradeTooHighException::what() const throw()
{
        return ("Grade Too High");
}



AForm::NotSignedException::NotSignedException(void){}

AForm::NotSignedException::~NotSignedException(void) throw(){}

const char* AForm::NotSignedException::what() const throw()
{
        return ("Unsigned Form");
}