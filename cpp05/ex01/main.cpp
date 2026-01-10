#include"Form.hpp"
#include "Bureaucrat.hpp"


int main()
{
    Form f("lol", 3, 3);
    Bureaucrat x("Alice", 2);

    try
    {
        // f.beSigned(x);
        x.signForm(f);
        std::cout << "After signed " << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Caught exception: " << e.what() << std::endl;
    }

    // std::cout << x << std::endl;
    return 0;
}


/////////////////////////////////////////////:


// int main()
// {
//     Bureaucrat x("Alice", 1);

//     try
//     {
//         x.incrementGrade(); // should fail
//         std::cout << "here after incrementGrade" << std::endl;
//     }
//     catch (std::exception &e)
//     {
//         std::cout << "Caught exception: " << e.what() << std::endl;
//     }

//     std::cout << "here after catch" << std::endl;
//     return 0;
// }



//////////////////////////////

// int main()
// {
//     Bureaucrat x("Bob", 150);

//     try
//     {
//         x.decrementGrade(); // should fail
//         std::cout << "here after decrementGrade" << std::endl;
//     }
//     catch (std::exception &e)
//     {
//         std::cout << "Caught exception: " << e.what() << std::endl;
//     }

//     std::cout << "here after catch" << std::endl;
//     return 0;
// }


// int main()
// {
//     try
//     {
//         Bureaucrat x("Dave", 0); // invalid
//         std::cout << "Bureaucrat created" << std::endl;
//     }
//     catch (std::exception &e)
//     {
//         std::cout << "Caught exception: " << e.what() << std::endl;
//     }
//     return 0;
// }


// int main()
// {
//     try
//     {
//         Bureaucrat x("Frank", 1);
//         x.incrementGrade();
//     }
//     catch (std::exception &e)
//     {
//         std::cout << "std::exception caught: " << e.what() << std::endl;
//     }
//     return 0;
// }