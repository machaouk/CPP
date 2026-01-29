#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(void) :AForm("Shrubbery Creation Form", 145, 137) ,target("TARGET")
{
        std::cout << "ShrubberyCreationForm default constructor called" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other)
:AForm(other) ,target(other.target)
{
        std::cout << "ShrubberyCreationForm copy constructor called" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string v_target) :AForm("Shrubbery Creation Form", 145, 137), target(v_target)
{
        std::cout << "ShrubberyCreationForm constructor called" << std::endl;
}

ShrubberyCreationForm&   ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other)
{
        if(this != &other)
        {
                AForm::operator=(other);
                std::cout << "ShrubberyCreationForm copy assignment operator called" << std::endl;
        }
        return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm(void)
{
        std::cout << "ShrubberyCreationForm destructor called" << std::endl;
}



void    ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
        if(!getSigned())
                throw NotSignedException();
        if(executor.getGrade() <= getEGrade())
        {
                std::ofstream newfile((target + "_shrubbery").c_str());
                if(!newfile)
                {
                        std::cout << "Error: can't open  \'file_shrubbery\"" << std::endl;
                        throw GradeTooLowException();
                }
                newfile << "\n"
                "        /\\\n"
                "       /~~\\\n"
                "      /~~~~\\\n"
                "     /~~~~~~\\\n"
                "    /~~~~~~~~\\\n"
                "   /~~~~~~~~~~\\\n"
                "  {~~~~~~~~~~~~}\n"
                "   \\~ _-~~~-_ ~/\n"
                "       \\\\ //   \n"
                "        | |     \n"
                "        | |     \n"
                "       // \\\\\n"
                << std::endl;
        }
        else
                throw GradeTooLowException();
}