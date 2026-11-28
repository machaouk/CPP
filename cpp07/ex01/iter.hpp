#pragma once


#include <iostream>

template <typename T>
void    iter(T *arr, const std::size_t length, void (*f)(T&))
{
        if(!arr || !f)
                return ;
        std::size_t i = 0;
        while(i < length)
        {
                f(arr[i]);
                i++;
        }
}

template <typename T>
void    iter(const T *arr, const std::size_t length, void (*f)(const T&))
{
        if(!arr || !f)
                return ;
        std::size_t i = 0;
        while(i < length)
        {
                f(arr[i]);
                i++;
        }
}