#include "PmergeMe.hpp"


PmergeMe::PmergeMe(void){}
PmergeMe::PmergeMe(const PmergeMe& other) :container(other.container){}
PmergeMe::~PmergeMe(void){}
PmergeMe& PmergeMe::operator=(const PmergeMe& other)
{
        if(this != &other)
                container = other.container;
        return (*this);
}

PmergeMe::PmergeMeError::PmergeMeError(const std::string& _msg) :msg(_msg){}
PmergeMe::PmergeMeError::~PmergeMeError(void) throw(){}
const char* PmergeMe::PmergeMeError::what() const throw()
{return msg.c_str();}