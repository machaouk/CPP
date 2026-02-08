#include "RPN.hpp"

RPN::RPN(void){}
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

bool    isoperand(std::string& str)
{
        if(str.size() != 1 || str[0] < '0' || str[0] > '9')
                return (false);
        return (true);
}

bool    isoperator(std::string& str)
{
        if(str.size() != 1 || (str[0] != '-' && str[0] != '+' && str[0] != '*' && str[0] != '/'))
                return (false);
        return (true);
}

void    RPN::Rpncalculate(const std::string& rpn)
{
        if(rpn.empty())
                throw RpnError("invalid operation!!");
        std::vector<std::string> splitRpn;
        std::string::size_type start = 0;
        std::string::size_type pos = 0;

        while((pos = rpn.find(' ', start)) != std::string::npos)
        {
                splitRpn.push_back(rpn.substr(start, pos - start));
                start = pos + 1;
        }
        splitRpn.push_back(rpn.substr(start));

        if(splitRpn.size() < 3)
                throw RpnError("invalid operation!!");

        int a, b;
        for(std::vector<std::string>::iterator it = splitRpn.begin(); it != splitRpn.end(); ++it)
        {
                if(isoperand(*it))
                        container.push((*it)[0] - '0');
                else if(isoperator(*it))
                {
                        if(container.size() < 2)
                                throw RpnError("invalid operation!!");
                        a = container.top();
                        container.pop();
                        b = container.top();
                        container.pop();
                        if((*it)[0] == '+')
                                container.push(b + a);
                        if((*it)[0] == '-')
                                container.push(b - a);
                        if((*it)[0] == '*')
                                container.push(b * a);
                        if((*it)[0] == '/')
                                container.push(b / a);                   
                }
                else
                        throw RpnError("invalid args!!");
        }
        if(container.size() != 1)
                throw RpnError("invalid operation!!");
        std::cout << container.top() << std::endl;
        container.pop();
}