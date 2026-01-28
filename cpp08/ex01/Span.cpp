#include "Span.hpp"

Span::Span(unsigned int n) : span(), N(n){}

Span::Span(void)
 : span(), N(0)
{
    std::cout << "Default constructor called." << std::endl;
}

Span::Span(const Span& other)
 : span(other.span), N(other.N)
{
    std::cout << "Copy constructor called." << std::endl;
}

Span::~Span(void)
{
    std::cout << "Destructor called." << std::endl;
}

Span&    Span::operator=(const Span& other)
{
            if(this != &other)
            {
                span = other.span;
                N = other.N;
                std::cout << "Copy assignment operator called" << std::endl;
            }
            return (*this);
}


void    Span::addNumber(unsigned int n)
{
        if(span.size() >= N)
                throw SpanLimitException();
        span.push_back(n);
}

unsigned int    Span::shortestSpan()
{
        if(span.size() < 2)
                throw NoSpanException();
        std::sort(span.begin(), span.end());
        std::vector<unsigned int> diff(span.size());
        std::adjacent_difference(span.begin(), span.end(), diff.begin());
        diff.erase(diff.begin());
        return (*std::min_element(diff.begin(), diff.end()));
}

unsigned int    Span::longestSpan()
{
        if(span.size() < 2)
                throw NoSpanException();
        return (*std::max_element(span.begin(), span.end()) - *std::min_element(span.begin(), span.end()));
}

