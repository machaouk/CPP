#include "ScalarConverter.hpp"



int main(int argc, char **argv)
{
        if(argc == 2)
        {
                ScalarConverter ob;
                std::string s = argv[1];
                ob.convert(s);
        }
}