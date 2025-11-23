#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <string.h>


//  constructor that takes a constant integer as a parameter.
// It converts it to the corresponding fixed-point value. The fractional bits value
// should be initialized to 8, like in exercise 00.
// • A constructor that takes a constant floating-point number as a parameter.
// It converts it to the corresponding fixed-point value. The fractional bits value
// should be initialized to 8, like in exercise 00.

// • A member function float toFloat( void ) const;
// that converts the fixed-point value to a floating-point value.

// • A member function int toInt( void ) const;
// that converts the fixed-point value to an integer value.

// And add the following function to the Fixed class files:
// • An overload of the insertion («) operator that inserts a floating-point representation
// of the fixed-point number into the output stream object passed as a parameter.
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