#pragma once


#include <iostream>
#include <string.h>

template <typename T>
void    iter(T *arr, const std::size_t length, void (*f)(T&))
{
        std::size_t i = 0;
        while(i < length)
        {
                f(arr[i]);
                i++;
        }
}

template <typename T>
void    iter(T *arr, const std::size_t length, void (*f)(const T&))
{
        std::size_t i = 0;
        while(i < length)
        {
                f(arr[i]);
                i++;
        }
}