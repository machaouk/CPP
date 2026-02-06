#include "BitcoinExchange.hpp"



int     main(int argc, char **argv)
{
        if(argc != 2)
        {
                std::cout << "Error: could not open file." << std::endl;
                return (0);
        }
        (void)argv;
        try
        {
                BitcoinExchange btc("data.csv");
                std::cout << "-------------------------------------------\n";
                btc.readDatabase(argv[1]);
        }
        catch(const std::exception& e)
        {
                std::cerr << e.what() << '\n';
                std::cout << "here in main" << std::endl;
        }
        
        return (0);
}