#include "PmergeMe.hpp"

PmergeMe::PmergeMe(void){}

PmergeMe::PmergeMe(int argc, char **argv)
{
        for (int i = 1; i < argc; ++i)
        {
                std::string arg = argv[i];
                if (arg.empty()) 
                        throw PmergeMeError("Empty argument");
                std::istringstream iss(arg);
                unsigned long n;

                while (iss >> n) 
                {
                        if(n > std::numeric_limits<unsigned int>::max())
                                throw PmergeMeError("Error: invalid number(unsigned int)");
                        contrV.push_back(static_cast<unsigned int>(n));
                        contrD.push_back(static_cast<unsigned int>(n));
                                
                }
                if(!iss.eof())
                        throw PmergeMeError("Error: invalid number(unsigned int)");
        }
        // printContainer(containerA, "A");
}
PmergeMe::PmergeMe(const PmergeMe& other) :contrV(other.contrV),contrD(other.contrD){}
PmergeMe::~PmergeMe(void){}
PmergeMe& PmergeMe::operator=(const PmergeMe& other)
{
        if(this != &other)
        {
                contrV = other.contrV;
                contrD = other.contrD;
        }
        return (*this);
}

PmergeMe::PmergeMeError::PmergeMeError(const std::string& _msg) :msg(_msg){}
PmergeMe::PmergeMeError::~PmergeMeError(void) throw(){}
const char* PmergeMe::PmergeMeError::what() const throw()
{return msg.c_str();}

template <typename Container>
void printContainer(const Container& container, const std::string& name)
{
    std::cout << name << ": ";
    for (typename Container::const_iterator it = container.begin(); it != container.end(); ++it)
    {
        std::cout << *it;
        if ((it + 1) != container.end())
            std::cout << " ";
    }
    std::cout << std::endl;
}


void    PmergeMe::merge(void)
{
        
}