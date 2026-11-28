#include "RPN.hpp"

int     main(int argc, char **argv)
{
        if(argc != 2)
        {
                std::cerr << "Error: wrong number of arguments" << std::endl;
                return (0);
        }
        try
        {
                RPN rpn(argv[1]);
                std::cout << rpn.getResult() << std::endl;
        }
        catch(const std::exception& e)
        {
                std::cerr << "Error: " << e.what() << std::endl;
        }
        
        return (0);
}