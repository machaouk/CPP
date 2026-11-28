#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm(void)
 :name("AForm X"), sgrade(150), egrade(150), issigned(false){}

AForm::AForm(const AForm& other)
:name(other.name), sgrade(other.sgrade), egrade(other.egrade), issigned(other.issigned){}

AForm::AForm(const std::string& v_name, const int v_sgrade, const int v_egrade)
:name(v_name), sgrade(v_sgrade), egrade(v_egrade)
{
        issigned = false;
        if(v_sgrade < 1 || v_egrade < 1)
                throw AForm::GradeTooHighException();
        else if(v_sgrade > 150 || v_egrade > 150)
                throw AForm::GradeTooLowException();
}

AForm&   AForm::operator=(const AForm& other)
{
        if(this != &other)
                issigned = other.issigned;
        return (*this);
}

AForm::~AForm(void){}

std::string     AForm::getName(void) const{return (name);}
int     AForm::getSGrade(void) const {return (sgrade);}
int     AForm::getEGrade(void) const {return (egrade);}
bool    AForm::getSigned(void) const {return (issigned);}


void    AForm::beSigned(const Bureaucrat& b)
{
        if(b.getGrade() <= sgrade)
                issigned = true;
        else
                throw AForm::GradeTooLowException();
}



AForm::GradeTooLowException::GradeTooLowException(void){}
AForm::GradeTooLowException::~GradeTooLowException(void) throw(){}
const char* AForm::GradeTooLowException::what() const throw(){return ("Grade too low");}


AForm::GradeTooHighException::GradeTooHighException(void){}
AForm::GradeTooHighException::~GradeTooHighException(void) throw(){}
const char* AForm::GradeTooHighException::what() const throw(){return ("Grade too high");}


AForm::NotSignedException::NotSignedException(void){}
AForm::NotSignedException::~NotSignedException(void) throw(){}
const char* AForm::NotSignedException::what() const throw(){return ("Unsigned Form");}