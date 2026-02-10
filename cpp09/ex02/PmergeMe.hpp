#pragma once



#include <iostream>
#include <vector>


class   PmergeMe
{
        private:
                // std::stack<int> container;

        public:
                PmergeMe(void);
                PmergeMe(const PmergeMe& other);
                PmergeMe&   operator=(const PmergeMe& other);
                ~PmergeMe(void);


        class PmergeMeError : public std::exception {
                private:
                        const std::string msg;
                public:
                        PmergeMeError(const std::string& _msg);
                        ~PmergeMeError(void) throw();
                        virtual const char* what() const throw();
        };
};