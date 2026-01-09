#include "Bureaucrat.hpp"


int     main()
{
        Bureaucrat      x;

        try
        {
                x.incrementGrade();
                std::cout << "here after incrementGrad" << std::endl;
        }
        catch (std::exception & e)
        {
                std::cout << "Caught exception: " << e.what() << std::endl;
        }
        std::cout << "here after catch" << std::endl;
        return (0);
}