#pragma once


#include <iostream>
#include <string.h>


template <typename T>
class Array
{
        private:
                T *arr;
                std::size_t     count;
        public:
                Array(void);
                Array(unsigned int n);
                Array(const Array& other);
                Array& operator=(const Array& other);
                ~Array(void);

                std::size_t size() const;
};