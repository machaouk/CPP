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
                                std::cout << (char)toupper(argv[i][j]);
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
