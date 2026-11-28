#include"Form.hpp"
#include "Bureaucrat.hpp"


int main()
{
    Form f("ContractB", 5, 5);
    Bureaucrat b("Sarah", 3);
    try
    {
        b.signForm(f);
    }
    catch (std::exception &e)
    {
        std::cout << "Caught exception: " << e.what() << std::endl;
    }

    
    Form f2("ContractA", 3, 3);
    Bureaucrat b2("John", 5);
    try
    {
        b2.signForm(f2);
    }
    catch (std::exception &e)
    {
        std::cout << "Caught exception: " << e.what() << std::endl;
    }

    Form f3("ContractC", 2, 2);
    Bureaucrat b3("Mike", 10);
    try
    {
        f3.beSigned(b3);
    }
    catch (std::exception &e)
    {
        std::cout << "Caught exception: " << e.what() << std::endl;
    }
    return 0;
}

