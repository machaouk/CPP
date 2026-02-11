#pragma once



#include <iostream>
#include <sstream>
#include <vector>
#include <deque>
#include <math.h>
#include <limits>


class   PmergeMe
{
        private:
                std::vector<unsigned int> contrV;
                std::deque <unsigned int> contrD;
                PmergeMe(void);

        public:
                PmergeMe::PmergeMe(int argc, char **argv);
                PmergeMe(const PmergeMe& other);
                PmergeMe&   operator=(const PmergeMe& other);
                ~PmergeMe(void);

                void    splitargs(const std::string& arg);
                void    merge(void);

        class PmergeMeError : public std::exception {
                private:
                        const std::string msg;
                public:
                        PmergeMeError(const std::string& _msg);
                        ~PmergeMeError(void) throw();
                        virtual const char* what() const throw();
        };
};