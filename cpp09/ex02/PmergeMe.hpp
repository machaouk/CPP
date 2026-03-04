#pragma once



#include <iostream>
#include <algorithm>
#include <sstream>
#include <vector>
#include <deque>
#include <cmath>
#include <limits>


class   PmergeMe
{
        private:
                std::vector<unsigned int> contrV;
                std::deque <unsigned int> contrD;
                PmergeMe(void);

        public:
                PmergeMe(int argc, char **argv);
                PmergeMe(const PmergeMe& other);
                PmergeMe&   operator=(const PmergeMe& other);
                ~PmergeMe(void);
                void SortMe(void);

                template <typename Container>
                void    sortMains(Container& list, Container los)
                {
                        Container winners;
                        Container losers;
                        for(unsigned int i = 0; i < list.size(); i++)
                        {
                                if((i+1) < list.size())
                                {
                                        if(list[i] > list[i + 1])
                                        {
                                                std::swap(list[i],list[i + 1]);
                                                if((i+1) < los.size())
                                                        std::swap(los[i],los[i + 1]);
                                        }
                                        winners.push_back(list[i + 1]);
                                        losers.push_back(list[i]);
                                        i++;
                                }
                                else
                                        losers.push_back(list[i]);
                        }
                        if(winners.size() > 1)
                                sortMains(winners);
                        jacobsthal_Insertion(winners, losers);
                        list.swap(winners);
                }


                template <typename Container>
                void    jacobsthal_Insertion(Container& winners, Container& losers)
                {
                        unsigned int u = 0; 
                        unsigned int uu = 1;
                        unsigned int oldb = 0;
                        while(oldb < losers.size())
                        { 
                                unsigned int b = uu + 2 * u;
                                u = uu; 
                                uu = b;

                                unsigned int end = (b <= losers.size()) ? b : losers.size();
                               
                                for(unsigned int j = end; j > oldb; j--)
                                        binarySearch(winners, losers[j-1]);
                                oldb = end;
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


                template <typename Container>
                void printContainer(const Container& container, const std::string& name)
                {
                    std::cout << name << ": ";
                    for (unsigned int i = 0; i < container.size(); i++)
                    {
                        std::cout << container[i];
                        if ((i + 1) != container.size())
                            std::cout << " ";
                    }
                    std::cout << std::endl;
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