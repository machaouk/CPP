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



void    print_types(int c, long i, float f, double d)
{
        //char
        if(c > std::numeric_limits<char>::max() || c < std::numeric_limits<char>::min())
            std::cout << "char: impossible" << std::endl;
        else if (std::isprint(c))
                std::cout << "char: " << static_cast<char>(c) << std::endl;
        else
                std::cout << "char: Non displayable" << std::endl;

        //int
        if(i > std::numeric_limits<int>::max() || i < std::numeric_limits<int>::min())
                std::cout << "int: impossible" << std::endl;
        else
                std::cout << "int: " << static_cast<int>(i) << std::endl;
        
        //float
        std::cout << "float: " << std::fixed << std::setprecision(1) << f << 'f' << std::endl;

        //double
        std::cout << "double: " << d << std::endl;
        // }
}

void    ScalarConverter::convert(std::string& str)
{
        char c;
        long  i;
        float f;
        double d;

        //char
        if(str.length() == 3 && str[0] == '\'' && str[str.length() - 1] == '\'')
        {
                c = str[0];
                return (print_types(c, static_cast<long>(c), static_cast<float>(c), static_cast<double>(c)));
        }

        //NAN,INF
        if (str == "nan" || str == "nanf")
                return (print_types(static_cast<int>(INFINITY), static_cast<long>(INFINITY), NAN, NAN));
        else if(str == "-inf" || str == "-inff")
                return (print_types(static_cast<int>(-INFINITY), static_cast<long>(-INFINITY), -INFINITY, -INFINITY));
        else if (str == "+inf" || str == "+inff")
                return (print_types(static_cast<int>(INFINITY), static_cast<long>(INFINITY), INFINITY, INFINITY));

        //float
        char *end;
        if(str[str.length() - 1] == 'f')
        {
                f = std::strtof(str.c_str(), &end);
                if(*end != 'f' || (end - str.c_str()) != static_cast<long int>(str.length() - 1))
                        return (std::cout << "Invalid Float literal" << std::endl, void());
                return (print_types(static_cast<int>(f), static_cast<long>(f), f, static_cast<double>(f)));
        }

        //int
        i = std::strtol(str.c_str(), &end, 10);
        if(*end == '\0')
                return (print_types(static_cast<int>(i), i, static_cast<float>(i), static_cast<double>(i)));

        //double
        d = std::strtod(str.c_str(), &end);
        if(*end != '\0')
                        return (std::cout << "Invalid literal" << std::endl, void());
        return (print_types(static_cast<int>(d), static_cast<long>(d), static_cast<float>(d), d));
}