#ifndef BUREAUCRAT_CPP
#define BUREAUCRAT_CPP

#include <iostream>
#include <string.h>
#include <exception>


class        GradeTooLowException : public std::exception
{
        public:
                GradeTooLowException(void);
                ~GradeTooLowException(void);
                const char* what() const noexcept override {};
};

class        GradeTooHighException : public std::exception
{
        public:
                GradeTooHighException(void);
                ~GradeTooHighException(void);
                const char* what() const noexcept override {};
};

class   Bureaucrat
{
        private:
                const std::string name;
                int grade;
        public:
                Bureaucrat(void);
                Bureaucrat(const std::string v_name, int v_grade);
                Bureaucrat&   operator=(const Bureaucrat& other);
                ~Bureaucrat(void);

                std::string getName(void);
                int getGrade(void);
                void incrementGrade(void);
                void decrementGrade(void);
};


#endif