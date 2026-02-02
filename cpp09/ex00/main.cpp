#include "BitcoinExchange.hpp"


int     main(int argc, char **argv)
{
        if(argc != 2)
        {
                std::cout << "Error: The program takes two parameters!!" << std::endl;
                return (0);
        }
        std::ifstream file(argv[1]);
        if(!file)
        {
                std::cout << "Error: can't open \"" << argv[1] << "\"" << std::endl;
                return (0);
        }
        std::string     line;
        while(std::getline(file, line))
        {
        }
        return (0);
}