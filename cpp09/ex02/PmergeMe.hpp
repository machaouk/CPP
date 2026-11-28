#pragma once



#include <iostream>
#include <algorithm>
#include <sstream>
#include <vector>
#include <deque>
#include <cmath>
#include <limits>
#include <iomanip>


template <typename Iterator>
bool    compareIterators(Iterator a, Iterator b)
{
        return (*a < *b);
}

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
                void    sortPairs(Container& list, size_t n)
                {
                        if(n * 2 > list.size()) return;
                        for(size_t i = 0; i + (2 * n) <= list.size(); i += 2 * n)
                        {
                                if(list[i + n - 1] > list[i + 2 * n - 1])
                                        std::swap_ranges(list.begin()+i, list.begin()+i+n, list.begin()+i+n);
                        }
                        sortPairs(list, n*2);
                        insertPending(list, n);
                } 

                template <typename Container>
                void    insertPending(Container& list, size_t n)
                {
                        typedef std::vector<typename Container::iterator> Icontainer;
                        Icontainer winners;
                        Icontainer losers;

                        for(size_t i = 0; i + (2 * n) <= list.size(); i += 2 * n)
                        {
                                winners.push_back(list.begin()+i+(2*n)-1);
                                losers.push_back(list.begin()+i+n-1);
                        }
                        size_t leftover = (list.size() / (2 * n)) * (2 * n);
                        if(list.size() - leftover >= n)
                                losers.push_back(list.begin() + leftover + n -1);
                        if(!losers.empty())
                        {
                                winners.insert(winners.begin(), losers[0]);
                                losers.erase(losers.begin());
                        }
                        jacobsthalOrder<Container, Icontainer>(winners, losers, n);
                        Container result;
                        for(size_t i = 0; i < winners.size(); i++)
                        {
                                typename Container::iterator start = winners[i]-(n-1);
                                typename Container::iterator end = winners[i]+1;
                                result.insert(result.end(), start, end);
                        }
                        if(result.size() < list.size())
                                result.insert(result.end(), list.begin() + result.size(), list.end());
                        list.swap(result);
                } 
                

                template <typename Container, typename Icontainer>
                void    jacobsthalOrder(Icontainer& winners, Icontainer& losers, size_t n)
                {
                        size_t u = 1; 
                        size_t uu = 1;
                        size_t oldb = 0;
                        while(oldb < losers.size())
                        { 
                                size_t element = uu + 2 * u;
                                u = uu; 
                                uu = element;
                                size_t end = (element - 1 <= losers.size()) ? element - 1 : losers.size();
                               
                                for(size_t j = end; j > oldb; j--)
                                {
                                        typename Container::iterator b_ptr = losers[j-1];
                                        typename Container::iterator a_ptr = b_ptr + n;
                                        typename Icontainer::iterator wall = std::find(winners.begin(), winners.end(), a_ptr);
                                        typename Icontainer::iterator pos = std::lower_bound(winners.begin()
                                        , wall, b_ptr, compareIterators<typename Container::iterator>);
                                        winners.insert(pos,b_ptr);

                                }
                                oldb = end;
                        }
                }


                template <typename Container>
                void printContainer(const Container& container, const std::string& name)
                {
                    std::cout << name << ": ";
                    for (size_t i = 0; i < container.size(); i++)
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