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


#include <iomanip>
void PmergeMe::SortMe(void)
{
        printContainer(contrD, "Before");

        clock_t Vstart = clock();
        sortMains(contrV);
        clock_t Vend = clock();
        double Vtime_sec = static_cast<double>(Vend - Vstart) / CLOCKS_PER_SEC * 1e6;
        
        clock_t Dstart = clock();
        sortMains(contrD);
        clock_t Dend = clock();
        double Dtime_sec = static_cast<double>(Dend - Dstart) / CLOCKS_PER_SEC * 1e6;
        
        std::cout << std::fixed << std::setprecision(3);
        printContainer(contrV, "After");
        std::cout << "Time to process a range of " << contrV.size() << 
                " elements with std::vector : "  << Vtime_sec << " us" << std::endl;
        std::cout << "Time to process a range of " << contrD.size() << 
                " elements with std::deque : " << Dtime_sec << " us" << std::endl;
}