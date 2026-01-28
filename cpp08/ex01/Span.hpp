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