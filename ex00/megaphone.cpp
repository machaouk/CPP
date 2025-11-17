#include <iostream>
#include <cctype> 

int     main(int argc, char **argv)
{
        int     i;
        int     j;
        char    c;

        if(argc > 1)
        {
                i = 1;
                while (argv[i])
                {
                        j = 0;
                        while (argv[i][j] != '\0')
                        {
                                if(islower(argv[i][j]))
                                        c = argv[i][j] - 32;
                                else
                                        c = argv[i][j];
                                std::cout << c;
                                j++;
                        }
                        std::cout << " ";
                        i++;
                }
        }
        else
                std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
        std::cout << std::endl;
        return (0);
}
