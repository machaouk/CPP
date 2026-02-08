#include "RPN.hpp"



int     main(int argc, char **argv)
{
        if(argc != 2)
                return (0);
        (void)argv;
        try
        {
                RPN rpn;
                rpn.Rpncalculate(argv[1]);
        }
        catch(const std::exception& e)
        {
                std::cerr << e.what() << '\n';
                std::cout << "here in main" << std::endl;
        }
        
        return (0);
}