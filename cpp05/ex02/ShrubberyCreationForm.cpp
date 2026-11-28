#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(void)
 :AForm("Shrubbery Creation Form", 145, 137) ,target("TARGET"){}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& other)
:AForm(other) ,target(other.target){}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& v_target)
 :AForm("Shrubbery Creation Form", 145, 137), target(v_target){}

ShrubberyCreationForm&   ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other)
{
        if(this != &other)
        {
                AForm::operator=(other);
        }
        return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm(void){}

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
                        throw std::exception();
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