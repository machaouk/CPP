#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <string.h>



class   Fixed
{
        private:
                int             number;
                static const int        fractional;
        public:
                Fixed();
                Fixed(const Fixed& ex);
                Fixed&   operator=(const Fixed& ex);
                ~Fixed(void);
                int getRawBits( void ) const;
                void setRawBits( int const raw );
};

#endif