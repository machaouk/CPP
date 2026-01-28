#pragma once

#include <iostream>
#include <algorithm>
#include <vector>
#include <numeric>


class   Span
{
        private:
                std::vector<unsigned int> span;
                unsigned int N;
        public:
                Span(void);
                Span(unsigned int n);
                Span(const Span& other);
                Span&   operator=(const Span& other);
                ~Span(void);

                void addNumber(unsigned int n);
                unsigned int shortestSpan();
                unsigned int longestSpan();

                template <typename IT>
                void    addNumbers(IT begin, IT end)
                {
                        if((std::distance(begin, end) + span.size()) >= N)
                                throw SpanLimitException();
                        std::copy(begin, end, std::back_inserter(span));
                }

                class SpanLimitException : public std::exception {
                        public:
                                virtual const char* what() const throw() 
                                {
                                        return "Span size limit exceeded";
                                }
                };
                class NoSpanException : public std::exception {
                        public:
                                virtual const char* what() const throw() 
                                {
                                        return "No span can be found";
                                }
                };
};