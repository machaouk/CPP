#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <string.h>
#include <cmath> 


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
                Fixed&   operator=(const Fixed& ex);
                ~Fixed(void);
                int getRawBits( void ) const;
                void setRawBits( int const raw );
                float toFloat( void ) const;
                int toInt( void ) const;
};

std::ostream& operator<< (std::ostream& out, const Fixed& point);

#endif