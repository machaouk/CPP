#pragma once



#include <iostream>
#include <algorithm>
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


                

                template <typename Container>
                void    sortMains(const Container& list)
                {
                        if(list.size() > 1)
                        {
                                Container winners;
                                Container losers;
                                for(int i = 0; i < list.size(); i++)
                                {
                                        if((i+1) < list.size())
                                        {
                                                if(list[i] > list[i + 1])
                                                        std::swap(list[i],list[i + 1]);
                                                winners.push_back(list[i + 1]);
                                                losers.push_back(list[i]);
                                                i++;
                                        }
                                        else
                                                losers.push_back(list[i]);
                                }
                                sortMains(winners);
                                insertoMains(winners, losers);
                        }
                }


                template <typename Container>
                void    insertoMains(Container& winners, Container& losers)
                {
                        jacobsthal_numbers;
                        int u = 0; 
                        int uu = 1;
                        
                }




        class PmergeMeError : public std::exception {
                private:
                        const std::string msg;
                public:
                        PmergeMeError(const std::string& _msg);
                        ~PmergeMeError(void) throw();
                        virtual const char* what() const throw();
        };
};