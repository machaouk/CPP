#include "Array.hpp"

int main()
{
    try
    {
        // Default constructor
        Array<int> a;
        std::cout << "a size: " << a.size() << std::endl;

        // Constructor with size
        Array<int> b(5);
        std::cout << "b size: " << b.size() << std::endl;

        // Fill array
        for (unsigned int i = 0; i < b.size(); i++)
            b[i] = i * 10;

        // Print values
        std::cout << "b values: ";
        for (unsigned int i = 0; i < b.size(); i++)
            std::cout << b[i] << " ";
        std::cout << std::endl;

        // Copy constructor
        Array<int> c(b);
        c[0] = 999;

        std::cout << "b[0]: " << b[0] << std::endl;
        std::cout << "c[0]: " << c[0] << std::endl;

        // Assignment operator
        Array<int> d;
        d = b;
        d[1] = 888;

        std::cout << "b[1]: " << b[1] << std::endl;
        std::cout << "d[1]: " << d[1] << std::endl;

        // Out of bounds test
        std::cout << "Trying out of bounds access..." << std::endl;
        std::cout << b[10] << std::endl; // should throw
    }
    catch (const std::exception& e)
    {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    return 0;
}




