#include "PmergeMe.hpp"


int main(int argc, char **argv)
{
        if(argc < 2)
                return (0);
        try
        {
                PmergeMe a(argc, argv);
                a.SortMe();
                
        }
        catch(const std::exception& e)
        {
                std::cerr << e.what() << std::endl;
        }
        return (0);
}