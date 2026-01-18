#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter(void)
{
        std::cout << "ScalarConverter default constructor called" << std::endl;
}

ScalarConverter::ScalarConverter(const ScalarConverter& other)
{
        std::cout << "ScalarConverter copy constructor called" << std::endl;
}


ScalarConverter::ScalarConverter(const std::string v_name, int v_grade)
{
        std::cout << "Constructor called." << std::endl;
}

ScalarConverter&   ScalarConverter::operator=(const ScalarConverter& other)
{
        if(this != &other)
        {
                std::cout << "ScalarConverter copy assignment operator called" << std::endl;
        }
        return (*this);
}

ScalarConverter::~ScalarConverter(void)
{
        std::cout << "ScalarConverter destructor called" << std::endl;
}

void    impossible(void)
{
        std::cout << "char: impossible\nint: impossible\nfloat: impossible\ndouble: impossible" << std::endl;
}

void    print_types(char c, int i, float f, double d)
{
        if (c >= 32 && c <= 126)
                std::cout << "char: " << c << std::endl;
        else
            std::cout << "char: Non displayable" << std::endl;
        std::cout << "int: " << c << std::endl;
        std::cout << "float: " << c << std::endl;
        std::cout << "double: " << c << std::endl;
}


void    ScalarConverter::convert(std::string& str)
{
        char c;
        int  i;
        float f;
        double d;

        if(str.empty())
                impossible();
        try
        {
                if(str.length() == 1)
                {
                        c = str[0];
                        print_types(c, static_cast<int>(c), static_cast<float>(c), static_cast<double>(c));
                }
                else if(str.find('.') != std::string::npos)
                {
                        if(str.find('f') != std::string::npos)
                        {
                                f = std::stof(str);
                                if (f != f || f == HUGE_VAL || f == -HUGE_VAL)
                                {
                                        std::cout << "char: impossible\nint: impossible\nfloat: " << f << "double: " << static_cast<double>(f) << std::endl;
                                }
                                else
                                        print_types(static_cast<char>(f), static_cast<int>(f), f, static_cast<double>(f));
                        }
                        else
                        {
                                d = std::stod(str);
                                if (d != d || d == HUGE_VAL || d == -HUGE_VAL)
                                {
                                        std::cout << "char: impossible\nint: impossible\nfloat: " << static_cast<float>(f) << "double: " << d << std::endl;
                                }
                                else
                                        print_types(static_cast<char>(d), static_cast<int>(d), static_cast<float>(d), d);
                        }
                }
                else
                {
                        i = std::stoi(str);
                        print_types(static_cast<char>(i), i, static_cast<float>(i), static_cast<double>(i));
                }
        }
        catch (const std::invalid_argument& e)
        {
            std::cout << "Conversion failed: not a number\n";
        }
        catch (const std::out_of_range& e) {
            std::cout << "Conversion failed: out of range\n";
        }
        

}