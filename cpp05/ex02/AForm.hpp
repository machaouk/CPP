#ifndef AFORM_CPP
#define AFORM_CPP

#include <iostream>
#include <string.h>
#include <exception>

class Bureaucrat;

class   AForm
{
        private:
                const std::string name;
                const int sgrade;
                const int egrade;
                bool issigned;
        public:
                AForm(void);
                AForm(const AForm& other);
                AForm(const std::string v_name, const int v_sgrade, const int v_egrade);
                AForm&   operator=(const AForm& other);
                ~AForm(void);
                
                void            beSigned(const Bureaucrat& b);
                bool            getSigned(void) const ;
                std::string     getName(void) const ;
                int             getSGrade(void) const ;
                int             getEGrade(void) const ;
                virtual void execute(Bureaucrat const & executor) const = 0;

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
                class        NotSignedException : public std::exception
                {
                        public:
                                NotSignedException(void);
                                ~NotSignedException(void) throw();
                                const char* what() const throw();
                };

};

std::ostream& operator<< (std::ostream& out, const AForm& b);

#endif