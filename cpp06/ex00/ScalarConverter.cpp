#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter(void)
{
        std::cout << "ScalarConverter default constructor called" << std::endl;
}

ScalarConverter::ScalarConverter(const ScalarConverter& other)
{
        (void)other;
        std::cout << "ScalarConverter copy constructor called" << std::endl;
}

ScalarConverter&   ScalarConverter::operator=(const ScalarConverter& other)
{
        if(this != &other)
        {
                (void)other;
                std::cout << "ScalarConverter copy assignment operator called" << std::endl;
        }
        return (*this);
}

ScalarConverter::~ScalarConverter(void)
{
        std::cout << "ScalarConverter destructor called" << std::endl;
}



void    print_types(char c, int i, float f, double d)
{
        if (f != f || d != d)
                std::cout << "char: impossible\nint: impossible\nfloat: nanf\ndouble: nan" << std::endl;
        else if(f == HUGE_VAL || d == HUGE_VAL)
        {
                std::cout << "char: impossible\nint: impossible\nfloat: +inff\ndouble: +inf" << std::endl;
        }
        else if (f == -HUGE_VAL || d == -HUGE_VAL)
        {
                std::cout << "char: impossible\nint: impossible\nfloat: -inff\ndouble: -inf" << std::endl;
        }
        else
        {
                if (c >= 32 && c <= 126)
                        std::cout << "char: " << c << std::endl;
                else
                    std::cout << "char: Non displayable" << std::endl;
                std::cout << "int: " << i << std::endl;
                std::cout << "float: " << std::fixed << std::setprecision(1) << f << 'f' << std::endl;
                std::cout << "double: " << d << std::endl;
        }
}

void    ScalarConverter::convert(std::string& str)
{
        char c = ' ';
        long  i = 0;
        float f = 0.0;
        double d = 0.0;

        if(str.length() == 1 && !std::isdigit(str[0]))
        {
                c = str[0];
                return (print_types(c, static_cast<int>(c), static_cast<float>(c), static_cast<double>(c)));
        }
        if (str == "nan" || str == "nanf")
                return (print_types(c, i, f, 0.0 / 0.0));
        else if(str == "-inf" || str == "-inff")
                return (print_types(c, i, f, std::numeric_limits<double>::infinity()));
        else if (str == "+inf" || str == "+inff")
                return (print_types(c, i, f, -std::numeric_limits<double>::infinity()));

        char *end;
        if(str[str.length() - 1] == 'f')
        {
                f = std::strtof(str.c_str(), &end);
                std::cout << *end << std::endl;
                if(*end != 'f')
                        return (std::cout << "Invalid Float literal" << std::endl, void());
                return (print_types(static_cast<char>(f), static_cast<int>(f), f, static_cast<double>(f)));
        }

        i = std::strtol(str.c_str(), &end, 10);
        if(*end == '\0')
                return (print_types(static_cast<char>(i), static_cast<int>(i), static_cast<float>(i), static_cast<double>(i)));

        d = std::strtod(str.c_str(), &end);
        if(*end != '\0')
                        return (std::cout << "Invalid literal" << std::endl, void());
        return (print_types(static_cast<char>(d), static_cast<int>(d), static_cast<float>(d), d));
}