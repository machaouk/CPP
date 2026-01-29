#ifndef FORM_CPP
#define FORM_CPP

#include <iostream>
#include <string.h>
#include <exception>

class Bureaucrat;

class   Form
{
        private:
                const std::string name;
                const int sgrade;
                const int egrade;
                bool issigned;
        public:
                Form(void);
                Form(const Form& other);
                Form(const std::string v_name, const int v_sgrade, const int v_egrade);
                Form&   operator=(const Form& other);
                ~Form(void);
                
                void            beSigned(const Bureaucrat& b);
                bool            getSigned(void) const ;
                std::string     getName(void) const ;
                int             getSGrade(void) const ;
                int             getEGrade(void) const ;

                class        GradeTooLowException : public std::exception
                {
                        public:
                                GradeTooLowException(void);
                                ~GradeTooLowException(void) throw();
                                const char* what() const throw();
                };
                class        GradeTooHighException : public std::exception
                {
                        public:
                                GradeTooHighException(void);
                                ~GradeTooHighException(void) throw();
                                const char* what() const throw();
                };
};

std::ostream& operator<< (std::ostream& out, const Form& b);

#endif