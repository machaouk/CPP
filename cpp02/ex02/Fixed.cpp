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
        number = n * (1 << fractional);
        std::cout << "A int constructor called" << std::endl;
}

Fixed::Fixed(const float n)
{
        number = n * (1 << fractional);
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



Fixed     Fixed::operator+(const Fixed& other) const
{
        Fixed result;
        result.setRawBits(this->number + other.number);
        return (result);
}

Fixed     Fixed::operator-(const Fixed& other) const
{
        Fixed result;
        result.setRawBits(this->number - other.number);
        return (result);
}

// this can overflow!!
Fixed     Fixed::operator*(const Fixed& other) const
{
        Fixed result;
        result.setRawBits((this->number * other.number) / (1 << fractional));
        return (result);
}

Fixed     Fixed::operator/(const Fixed& other) const
{
        Fixed result;
        result.setRawBits((this->number << fractional) / other.number);
        return (result);
}



bool    Fixed::operator>(const Fixed& other) const
{
        return (this->number > other.number);
}

bool    Fixed::operator>=(const Fixed& other) const
{
        return (this->number >= other.number);
}

bool    Fixed::operator<(const Fixed& other) const
{
        return (this->number < other.number);
}

bool    Fixed::operator<=(const Fixed& other) const
{
        return (this->number <= other.number);
}

bool    Fixed::operator==(const Fixed& other) const
{
        return (this->number == other.number);
}

bool    Fixed::operator!=(const Fixed& other) const
{
        return (this->number != other.number);
}




Fixed&   Fixed::operator++(void)
{
        ++number;
        return (*this);
}

Fixed&   Fixed::operator--(void)
{
        --number;
        return (*this);
}

Fixed   Fixed::operator++(int)
{
        Fixed   tmp = (*this);
        number++;
        return (tmp);
}

Fixed   Fixed::operator--(int)
{
        Fixed   tmp = (*this);
        number--;
        return (tmp);
}





Fixed&  Fixed::min(Fixed& a, Fixed& b)
{
        if(a < b)
                return (a);
        else
                return (b);
}

Fixed&  Fixed::max(Fixed& a, Fixed& b)
{
        if(a > b)
                return (a);
        else
                return (b);
}

const Fixed&  Fixed::min(const Fixed& a, const Fixed& b)
{
        if(a < b)
                return a;
        else
                return b;
}

const Fixed&   Fixed::max(const Fixed& a, const Fixed& b)
{
        if(a > b)
                return a;
        else
                return b;
}