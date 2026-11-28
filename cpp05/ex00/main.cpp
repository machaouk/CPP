#include "Bureaucrat.hpp"


int main()
{
    Bureaucrat x("Charlie", 10);
    try
    {
        x.incrementGrade();
    }
    catch (std::exception &e)
    {
        std::cout << "Caught exception: " << e.what() << std::endl;
    }
    std::cout << x << std::endl;



    Bureaucrat x1("Alice", 1);
    try
    {
        x1.incrementGrade();
        std::cout << "here after incrementGrade" << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Caught exception: " << e.what() << std::endl;
    }



    Bureaucrat x2("Bob", 150);
    try
    {
        x2.decrementGrade();
        std::cout << "here after decrementGrade" << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Caught exception: " << e.what() << std::endl;
    }
    return 0;
}

