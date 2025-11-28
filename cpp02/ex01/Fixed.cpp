#include "Fixed.hpp"

const int Fixed::fractional(8);

Fixed::Fixed() : number(0) 
{
        std::cout << "Default constructor called" << std::endl;
}

Fixed::~Fixed(void)
{
        std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const Fixed& ex)
{
        std::cout << "copy constructor called" << std::endl;
        *this = ex;
}

Fixed&   Fixed::operator=(const Fixed& ex)
{
        if(this != &ex)
        {
                std::cout << "Copy assignment operator called" << std::endl;
                number = ex.number;
        }
        return (*this);
}

int Fixed::getRawBits( void ) const
{
        std::cout << "getRawBits member function called" << std::endl;
        return (number);
}

 void Fixed::setRawBits( int const raw )
 {
        std::cout << "member function setRawBits called" << std::endl;
        number = raw;
 }

Fixed::Fixed(const int n)
{
        number = (n * (1 << fractional));
        std::cout << "int constructor cled" << std::endl;
}

Fixed::Fixed(const float n)
{
        number = roundf((n * (1 << fractional)));
        std::cout << "float constructor called" << std::endl;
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
