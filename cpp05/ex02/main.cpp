#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "Bureaucrat.hpp"


int main()
{
        RobotomyRequestForm f("TargetHOHO4");
    try
    {
        Bureaucrat b("jak", 45);
        f.beSigned(b);
        f.execute(b);
        std::cout << "Form created" << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Caught exception: " << e.what() << std::endl;
    }
    return 0;
}