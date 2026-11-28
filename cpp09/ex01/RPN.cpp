#include "RPN.hpp"

RPN::RPN(const RPN& other) :container(other.container){}
RPN::~RPN(void){}
RPN& RPN::operator=(const RPN& other)
{
        if(this != &other)
                container = other.container;
        return (*this);
}

RPN::RpnError::RpnError(const std::string& _msg) :msg(_msg){}
RPN::RpnError::~RpnError(void) throw(){}
const char* RPN::RpnError::what() const throw()
{return msg.c_str();}


bool    isoperand(const std::string& str)
{
        if(str.size() != 1 || str[0] < '0' || str[0] > '9')
                return (false);
        return (true);
}

bool    isoperator(const std::string& str)
{
        if(str.size() != 1 || (str[0] != '-' && str[0] != '+' && str[0] != '*' && str[0] != '/'))
                return (false);
        return (true);
}

RPN::RPN(const std::string& rpn)
{
        if(rpn.empty())
                throw RpnError("Invalid operation!!");
        std::stringstream ss(rpn);
        std::string str;

        while(ss >> str)
        {
                if(isoperand(str))
                        container.push(str[0] - '0');
                else if(isoperator(str))
                {
                        long a, b;
                        long result = 0;
                        if(container.size() < 2)
                                throw RpnError("Invalid operation!!");
                        a = container.top();
                        container.pop();
                        b = container.top();
                        container.pop();
                        if(str[0] == '+') result = b + a;
                        if(str[0] == '-') result = b - a;
                        if(str[0] == '*') result = b * a;
                        if(str[0] == '/')
                        {
                                if(a == 0)
                                        throw RpnError("Division par zero!?");
                                result = b / a;                   
                        }
                        if(result > std::numeric_limits<int>::max() || result < std::numeric_limits<int>::min())
                                throw RpnError("Overflow detected");
                        container.push(static_cast<int>(result));
                }
                else
                        throw RpnError("Invalid args!!!");
        }
        if(container.size() != 1)
                throw RpnError("Invalid operation!!");
}


int    RPN::getResult(void)
{
        return(container.top());
}