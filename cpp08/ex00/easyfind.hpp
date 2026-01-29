#pragma once


#include <iostream>
#include <algorithm>
#include <vector>

class NotFoundException : public std::exception {
        public:
                virtual const char* what() const throw() 
                {
                        return "Value not found in the container!";
                }
};

template <typename T>
void easyfind(T& container , int i)
{
        if(std::find(container.begin(), container.end(), i) == container.end())
                throw NotFoundException();
}