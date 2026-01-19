#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP


#include <iostream>
#include <string.h>
#include <math.h>
#include <cctype>
#include <cstdlib>
#include <exception>
#include <limits>
#include <iomanip> 

class   ScalarConverter
{
        public:
                ScalarConverter(void);
                ScalarConverter(const ScalarConverter& other);
                ScalarConverter&   operator=(const ScalarConverter& other);
                ~ScalarConverter(void);

                static void    convert(std::string& str);
};


#endif