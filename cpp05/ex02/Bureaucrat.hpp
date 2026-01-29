#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <string.h>
#include <exception>


class AForm;

class   Bureaucrat
{
        private:
                const std::string name;
                int grade;
        public:
                Bureaucrat(void);
                Bureaucrat(const Bureaucrat& other);
                Bureaucrat(const std::string v_name, int v_grade);
                Bureaucrat&   operator=(const Bureaucrat& other);
                ~Bureaucrat(void);

                std::string getName(void) const ;
                int getGrade(void) const ;
                void incrementGrade(void);
                void decrementGrade(void);
                void signForm(AForm& f);
                void executeForm(AForm const & form) const;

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

std::ostream& operator<< (std::ostream& out, const Bureaucrat& b);

#endif