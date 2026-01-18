#ifndef SCALARCONVERTER_HPP
#define SCALARCONVERTER_HPP


#include <iostream>
#include <string.h>
#include <math.h>

class   ScalarConverter
{
        public:
                ScalarConverter(void);
                ScalarConverter(const ScalarConverter& other);
                ScalarConverter(const std::string v_name, int v_grade);
                ScalarConverter&   operator=(const ScalarConverter& other);
                ~ScalarConverter(void);

                static void    convert(std::string& str);
};


#endif