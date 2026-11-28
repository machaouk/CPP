#pragma once

#include <iostream>
#include <algorithm>
#include <vector>
#include <numeric>


class   Span
{
        private:
                std::vector<int> span;
                unsigned int N;
        public:
                Span(void);
                Span(unsigned int n);
                Span(const Span& other);
                Span&   operator=(const Span& other);
                ~Span(void);

                void addNumber(int n);
                unsigned int shortestSpan() const;
                unsigned int longestSpan() const;

                template <typename IT>
                void    addNumbers(IT begin, IT end)
                {
                        if((std::distance(begin, end) + span.size()) > N)
                                throw SpanLimitException();
                        span.insert(span.end(), begin, end);
                }

                class SpanLimitException : public std::exception {
                        public:
                                virtual const char* what() const throw();
                };
                class NoSpanException : public std::exception {
                        public:
                                virtual const char* what() const throw();
                };
};