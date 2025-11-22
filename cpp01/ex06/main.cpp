#include "Harl.hpp"

int     get_level(std::string str, std::string key[], int val[])
{
        int i;

        i  = 0;
        while(i < 4)
        {
                if(str == key[i])
                        return (val[i]);
                i++;
        }
        return (-1);
}

int     main(int argc, char **argv)
{
        if(argc != 2)
        {
                std::cout << "Please enter one of the following levels: DEBUG, INFO, WARNING, or ERROR" << std::endl;
                return (0);
        }
        Harl    h;

        std::string key[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
        int val[4] = {1, 2, 3, 4};

        int level =  get_level(argv[1], key, val);

        switch (level)
        {
                case 1:
                        std::cout << "[ DEBUG ]" << std::endl;
                        h.complain(argv[1]);
                        break;
                case 2:
                        std::cout << "[ INFO ]" << std::endl;
                        h.complain(argv[1]);
                        break;
                case 3:
                        std::cout << "[ WARNING ]" << std::endl;
                        h.complain(argv[1]);
                        break;
                case 4:
                        std::cout << "[ ERROR ]" << std::endl;
                        h.complain(argv[1]);
                        break;                
                default:
                        std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
                        break;
        }
        return (0);
}
