#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form(void) :name("Form X"), sgrade(150), egrade(150), issigned(false){}

Form::Form(const Form& other)
:name(other.name), sgrade(other.sgrade), egrade(other.egrade), issigned(other.issigned){}

Form::Form(const std::string& v_name, const int v_sgrade, const int v_egrade)
:name(v_name), sgrade(v_sgrade), egrade(v_egrade)
{
        issigned = false;
        if(v_sgrade < 1 || v_egrade < 1)
                throw Form::GradeTooHighException();
        else if(v_sgrade > 150 || v_egrade > 150)
                throw Form::GradeTooLowException();
}

Form&   Form::operator=(const Form& other)
{
        if(this != &other)
                issigned = other.issigned;
        return (*this);
}

Form::~Form(void){}

std::string     Form::getName(void) const {return (name);}

int     Form::getSGrade(void) const {return (sgrade);}

int     Form::getEGrade(void) const {return (egrade);}

bool    Form::getSigned(void) const {return (issigned);}


void    Form::beSigned(const Bureaucrat& b)
{
        if(b.getGrade() <= sgrade)
                issigned = true;
        else
                throw Form::GradeTooLowException();
}



Form::GradeTooLowException::GradeTooLowException(void){}
Form::GradeTooLowException::~GradeTooLowException(void) throw(){}
const char* Form::GradeTooLowException::what() const throw() {return ("Grade too low");}


Form::GradeTooHighException::GradeTooHighException(void){}
Form::GradeTooHighException::~GradeTooHighException(void) throw(){}
const char* Form::GradeTooHighException::what() const throw(){return ("Grade too high");}


