#include "Span.hpp"

Span::Span(unsigned int n) : span(), N(n){}

Span::Span(void): span(), N(0){}

Span::Span(const Span& other): span(other.span), N(other.N){}

Span::~Span(void){}

Span&    Span::operator=(const Span& other)
{
            if(this != &other)
            {
                N = other.N;
                span = other.span;
            }
            return (*this);
}

void    Span::addNumber(int n)
{
        if(span.size() >= N)
                throw SpanLimitException();
        span.push_back(n);
}

unsigned int    Span::shortestSpan() const
{
        if(span.size() < 2)
                throw NoSpanException();
        std::vector<int> tmp = span;
        std::sort(tmp.begin(), tmp.end());

        std::vector<long> diff(tmp.size());
        std::adjacent_difference(tmp.begin(), tmp.end(), diff.begin());
        return (static_cast<unsigned int>(*std::min_element(diff.begin() + 1, diff.end())));
}

unsigned int    Span::longestSpan() const
{
        if(span.size() < 2)
                throw NoSpanException();
        int tmp = *std::max_element(span.begin(), span.end()) - *std::min_element(span.begin(), span.end());
        return (static_cast<unsigned int>(tmp));
}


const char* Span::SpanLimitException::what() const throw() {return "Span size limit exceeded";}

const char* Span::NoSpanException::what() const throw() {return "No span can be found";}