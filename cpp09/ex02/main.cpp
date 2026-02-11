#include "PmergeMe.hpp"


int main(int argc, char **argv)
{
        if(argc < 2)
                return (0);
        try
        {
                        PmergeMe a;
        a.Psort(argc, argv);
        }
        catch(const std::exception& e)
        {
                std::cerr << e.what() << '\n';
        }
        return (0);
}