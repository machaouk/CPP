#include"Form.hpp"
#include "Bureaucrat.hpp"


// int main()
// {
//     try
//     {
//         Form f("InvalidForm", 2, 10);
//         std::cout << "Form created" << std::endl;
//     }
//     catch (std::exception &e)
//     {
//         std::cout << "Caught exception: " << e.what() << std::endl;
//     }
//     return 0;
// }


int main()
{
    Form f("ContractA", 3, 3);
    Bureaucrat b("John", 5);

    try
    {
        b.signForm(f);
    }
    catch (std::exception &e)
    {
        std::cout << "Caught exception: " << e.what() << std::endl;
    }
    return 0;
}


/////////////////////////////////////////////:


// int main()
// {
//     Form f("ContractB", 5, 5);
//     Bureaucrat b("Sarah", 3);

//     try
//     {
//         b.signForm(f);
//     }
//     catch (std::exception &e)
//     {
//         std::cout << "Caught exception: " << e.what() << std::endl;
//     }
//     return 0;
// }

//////////////////////////////

// int main()
// {
//     Form f("ContractC", 2, 2);
//     Bureaucrat b("Mike", 10);

//     try
//     {
//         f.beSigned(b);
//     }
//     catch (std::exception &e)
//     {
//         std::cout << "Caught exception: " << e.what() << std::endl;
//     }
//     return 0;
// }
