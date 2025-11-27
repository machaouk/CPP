#include "Fixed.hpp"

const int Fixed::fractional{8};

Fixed::Fixed() : number(0) 
{
        std::cout << "A default constructor called" << std::endl;
}

Fixed::~Fixed(void)
{
        std::cout << "A destructor called" << std::endl;
}

Fixed::Fixed(const Fixed& ex)
        : number(ex.number)
{
        std::cout << "A copy constructor called" << std::endl;
}

Fixed::Fixed(const int n)
{
        number = (n * (1 << fractional)) * fractional;;
        std::cout << "A int constructor called" << std::endl;
}

Fixed::Fixed(const float n)
{
        number = (n * (1 << fractional)) * fractional;
        std::cout << "A float constructor called" << std::endl;
}

Fixed&   Fixed::operator=(const Fixed& ex)
{
        if(this != &ex)
        {
                number = ex.number;
        }
        std::cout << "A copy assignment operator overload called" << std::endl;
        return (*this);
}

int Fixed::getRawBits( void ) const
{
        std::cout << "A member function getRawBits called" << std::endl;
        return (number);
}

void Fixed::setRawBits( int const raw )
{
       std::cout << "A member function setRawBits called" << std::endl;
       number = raw;
}


int Fixed::toInt( void ) const
{
        int     nbr = number / (1 << fractional);
        return (nbr);
}

float Fixed::toFloat( void ) const
{
        float     fixedpoint = (1 << fractional);
        float     nbr = number / fixedpoint;
        return (nbr);
}

std::ostream& operator<< (std::ostream& out, const Fixed& point)
{
        out << point.toFloat();
        return (out);
}