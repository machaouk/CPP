#include "Bureaucrat.hpp"
#include "Intern.hpp"


int main()
{
    Intern someRandomIntern;
    Bureaucrat jack("Jack", 5);
    AForm* form = NULL;

    try 
    {
        std::cout << "--- robotomy ---" << std::endl;
        form = someRandomIntern.makeForm("robotomy request", "Bender");
        if (form)
        {
            jack.signForm(*form);
            jack.executeForm(*form);
            delete form;
            form = NULL;
        }

        std::cout << "\n--- presidential ---" << std::endl;
        form = someRandomIntern.makeForm("presidential pardon", "Criminal");
        if (form)
        {
            jack.signForm(*form);
            jack.executeForm(*form);
            delete form;
            form = NULL;
        }

        std::cout << "\n--- Shrubbery ---" << std::endl;
        form = someRandomIntern.makeForm("shrubbery creation", "home");
        if (form)
        {
            jack.signForm(*form);
            jack.executeForm(*form);
            delete form;
            form = NULL;
        }

        std::cout << "\n--- Invalid Form Test ---" << std::endl;
        form = someRandomIntern.makeForm("invalid name", "target");
    }
    catch (std::exception &e)
    {
        std::cout << "Caught exception: " << e.what() << std::endl;
        if (form)
            delete form;
    }
    return 0;
}