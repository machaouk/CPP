#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <string.h>



// • The 4 increment/decrement (pre-increment and post-increment, pre-decrement and
// post-decrement) operators, which will increase or decrease the fixed-point value by
// the smallest representable ϵ, such that 1 + ϵ > 1.

class   Fixed
{
        private:
                int             number;
                static const int        fractional;
        public:
                Fixed();
                Fixed(const int n);
                Fixed(const float n);
                Fixed(const Fixed& ex);
                ~Fixed(void);
                Fixed&   operator=(const Fixed& ex);
                int getRawBits( void ) const;
                void setRawBits( int const raw );
                float toFloat( void ) const;
                int toInt( void ) const;
                Fixed     operator+(const Fixed& other) const;
                Fixed     operator-(const Fixed& other) const;
                Fixed     operator*(const Fixed& other) const;
                Fixed     operator/(const Fixed& other) const;
                Fixed&     operator++(void);
                Fixed     operator++(int);
                Fixed&     operator--(void);
                Fixed      operator--(int);
                bool    operator>(const Fixed& other) const;
                bool    operator>=(const Fixed& other) const;
                bool    operator<(const Fixed& other) const;
                bool    operator<=(const Fixed& other) const;
                bool    operator==(const Fixed& other) const;
                bool    operator!=(const Fixed& other) const;
                static Fixed&  min(Fixed& a, Fixed& b);
                static Fixed&  max(Fixed& a, Fixed& b);
                static const Fixed&  min(const Fixed& a, const Fixed& b);
                static const Fixed&  max(const Fixed& a, const Fixed& b);
};


std::ostream& operator<< (std::ostream& out, const Fixed& point);

#endif