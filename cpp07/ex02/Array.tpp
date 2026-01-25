#include "Array.hpp"

template <typename T>
Array<T>::Array(void)
{
        n = 0;
        arr = NULL;
        std::cout << "Default constructor called" << std::endl;
}

                // ~Array(void);

                // std::size_t size() const;
template <typename T>
Array<T>::Array(unsigned int n)
{
        try
        {
                count = n;
                if(n > 0)
                {
                        arr = new T[n]();
                        std::cout << "An array of " << n << "elements created" << std::endl;
                }
        }
        catch(const std::bad_alloc& e)
        {
                std::cerr << "Allocation failed: " << e.what() << '\n';
        }
}

template <typename T>
Array<T>::Array(const Array& other)
{
        if(*this != other)
        {
                count = other.size();
                Array<T>::Array(other.size());
                std::cout << "Copy constructor called" << std::endl;
        }
        return (*this);
}

template <typename T>
Array<T>::Array(const Array& other)
{
        
}