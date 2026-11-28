#pragma once


#include <iostream>
#include <algorithm>
#include <stack>
#include <string>
#include <limits>
#include <sstream>


class   RPN
{
        private:
                std::stack<int> container;
                RPN(void);
        public:
                RPN(const std::string& rpn);
                RPN(const RPN& other);
                RPN&   operator=(const RPN& other);
                ~RPN(void);

                int    getResult(void);
        class RpnError : public std::exception {
                private:
                        const std::string msg;
                public:
                        RpnError(const std::string& _msg);
                        ~RpnError(void) throw();
                        virtual const char* what() const throw();
        };

};
