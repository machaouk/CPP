#pragma once

#include <iostream>
#include <exception>



template <typename T>
class Array
{
        private:
                unsigned int     count;
                T *arr;
        public:
                Array() :count(0) ,arr(NULL){};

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
                                delete[] arr;
                                arr = NULL;
                                count = other.count;
                                arr = new T[count]();
                                for(unsigned int i = 0; i < count; i++)
                                        arr[i] = other.arr[i];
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
