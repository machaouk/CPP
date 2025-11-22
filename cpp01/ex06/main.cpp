#include "Harl.hpp"

int     main(int argc, char **argv)
{
        if(argc < 2)
        {
                std::cout << "Entre one of {DEBUG INFO WARNING ERROR}" << std::endl;
                return (0);
        }
        Harl    h;
        int     i;

        i = 1;
        while(i < argc)
        {
                std::cout << "\"" << argv[i] << "\" level: ";
                h.complain(argv[i]);
                std::cout << std::endl;
                i++;
        }
        return (0);
}
