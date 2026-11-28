#pragma once

#include <iostream>
#include <exception>
#include <stdexcept>


template <typename T>
class Array
{
        private:
                unsigned int     count;
                T *arr;
        public:
                Array(void) :count(0) ,arr(NULL){};
                Array(unsigned int n): count(n), arr(new T[n]()){}
                Array(const Array& other)
                :count(other.count)
                {
                                arr = new T[count]();
                                for(unsigned int i = 0; i < count; i++)
                                        arr[i] = other.arr[i];
                }

                Array& operator=(const Array& other)
                {
                        if(this != &other)
                        {
                                T* newarr = new T[other.count]();
                                for(unsigned int i = 0; i < other.count; i++)
                                        newarr[i] = other.arr[i];
                                delete[] arr;
                                arr = newarr;
                                count = other.count;
                                
                        }
                        return (*this);
                }

                ~Array(void) {delete[] arr;}

                unsigned int size() const {return (count);}

                T& operator[](unsigned int n)
                {
                        if(n >= count)
                                throw std::out_of_range("Index Out of Bounds");
                        return (arr[n]);
                }
                const T& operator[](unsigned int n) const
                {
                        if(n >= count)
                                throw std::out_of_range("Index Out of Bounds");
                        return (arr[n]);
                }
};      
