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
                        int b;
                        int oldb = 1;
                        while(losers.size() > 0)
                        {
                                b = uu + 2 * u;
                                u = uu; 
                                uu = b;
                                if(b <= losers.size())
                                {
                                        binarySearch(winners, losers[b-1]);
                                        for(int j = b - 1; j < oldb; j--)
                                        {
                                                binarySearch(winners, losers[j-1]);
                                        }
                                }
                        }
                }

                template <typename Container>
                void    binarySearch(Container& list, unsigned int val)
                {
                        int left = 0;
                        int right = list.size();
                        while(left < right)
                        {
                                int mid = left + (right - left)/2;
                                if(val > list[mid])
                                        left = mid + 1;
                                else
                                        right = mid;
                        }
                        list.insert(list.begin() + left, val);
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