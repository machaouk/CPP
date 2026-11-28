#include "BitcoinExchange.hpp"



int     main(int argc, char **argv)
{
        if(argc != 2)
        {
                std::cout << "Error: database file needed!!" << std::endl;
                return (0);
        }
        try
        {
                BitcoinExchange btc("data.csv");
                btc.readDatabase(argv[1]);
        }
        catch(const std::exception& e)
        {
                std::cerr << e.what() << std::endl;
        }
        
        return (0);
}