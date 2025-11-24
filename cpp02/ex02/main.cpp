#include "Fixed.hpp"


// int main( void ) {
//         Fixed a(-5.5f);
//         // Fixed b(2.0f);
//         float t = 5.5;

//         std::cout << t << "  " << t++ << "  " << t << "  " << t--  << "  " << t << std::endl;
//         std::cout << a.toFloat() << std::endl;
//         std::cout << a.getRawBits() << std::endl;
//         // std::cout << (a + b).toFloat() << std::endl;
//         // std::cout << (a - b).toFloat() << std::endl;
//         // std::cout << (a * b).toFloat() << std::endl;
//         // std::cout << (a / b).toFloat() << std::endl;

//         return 0;
// }



int main( void ) {
        Fixed a;
        Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
        std::cout << a << std::endl;
        std::cout << ++a << std::endl;
        std::cout << a << std::endl;
        std::cout << a++ << std::endl;
        std::cout << a << std::endl;
        std::cout << b << std::endl;
        std::cout << Fixed::max( a, b ) << std::endl;
        return 0;
}


// 0
// 0.00390625
// 0.00390625
// 0.00390625
// 0.0078125
// 10.1016
// 10.1016