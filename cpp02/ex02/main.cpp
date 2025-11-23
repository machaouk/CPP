#include "Fixed.hpp"


int main( void ) {
        Fixed a(5.5f);
        Fixed b(2.0f);

        std::cout << (a + b).toFloat() << std::endl;
        std::cout << (a - b).toFloat() << std::endl;
        std::cout << (a * b).toFloat() << std::endl;
        std::cout << (a / b).toFloat() << std::endl;

        return 0;
}


