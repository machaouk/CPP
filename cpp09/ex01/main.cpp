#include "RPN.hpp"



int     main(int argc, char **argv)
{
        if(argc != 2)
                return (0);
        try
        {
                RPN rpn;
                rpn.Rpncalculate(argv[1]);
        }
        catch(const std::exception& e)
        {
                std::cerr << e.what() << '\n';
        }
        
        return (0);
}