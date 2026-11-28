#include "ShrubberyCreationForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "Bureaucrat.hpp"


int main()
{
        
    try
    {
        Bureaucrat jack("jack", 5);

        std::cout << "--- Robotomy ---" << std::endl;
        RobotomyRequestForm f("Bender");
        f.beSigned(jack);
        f.execute(jack);

        std::cout << "\n--- Shrubbery ---" << std::endl;
        ShrubberyCreationForm shrub("home");
        shrub.beSigned(jack);
        shrub.execute(jack);

        std::cout << "\n--- PresidentialPardon ---" << std::endl;
        PresidentialPardonForm f3("Criminal");
        f3.beSigned(jack);
        f3.execute(jack);
    }
    catch (std::exception &e)
    {
        std::cout << "Caught exception: " << e.what() << std::endl;
    }
    return 0;
}