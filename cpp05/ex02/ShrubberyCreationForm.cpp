#include "ShrubberyCreationForm.hpp"
#include "Bureaucrat.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(void) :AForm() ,target("TARGET")
{
        std::cout << "ShrubberyCreationForm default constructor called" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string v_target) :AForm(),
target(v_target)
{
        // issigned = false;
        // if(v_sgrade < 1 || v_egrade < 1)
        //         throw ShrubberyCreationForm::GradeTooHighException();
        // else if(v_sgrade > 150 || v_egrade > 150)
        //         throw ShrubberyCreationForm::GradeTooLowException();
        std::cout << "ShrubberyCreationForm copy constructor called" << std::endl;
}

ShrubberyCreationForm&   ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other)
{
        if(this != &other)
        {
                AForm::operator=(other);
                // if(other.sgrade < 1 || other.egrade < 1)
                //         throw ShrubberyCreationForm::GradeTooHighException();
                // else if(other.sgrade > 150 || other.egrade > 150)
                //         throw ShrubberyCreationForm::GradeTooLowException();
                // issigned = issigned;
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
        // beSigned(executor);
        if(executor.getGrade() <= 137)
        {
                std::ofstream newfile((target + "_shrubbery").c_str());
                if(!newfile)
                {
                        std::cout << "Error: can't open  \'filereplace\"" << std::endl;
                        // return (0);
                }
                newfile << "      *\n" << std::endl;
                newfile << "     /|\\\n" << std::endl;
                newfile << "    / | \\\n" << std::endl;
                newfile << "   /  |  \\\n" << std::endl;
                newfile << "  /   |   \\\n" << std::endl;
                newfile << " /    |    \\\n" << std::endl;
                newfile << "/___________\\\n" << std::endl;
                newfile << "     |_|\n" << std::endl;
        }
        else
                throw GradeTooLowException();
}