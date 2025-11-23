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