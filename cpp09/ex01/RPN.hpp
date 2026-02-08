#pragma once


#include <iostream>
#include <algorithm>
#include <stack>
#include <string>
#include <vector>


class   RPN
{
        private:
                std::stack<int> container;

        public:
                RPN(void);
                RPN(const RPN& other);
                RPN&   operator=(const RPN& other);
                ~RPN(void);

                void    Rpncalculate(const std::string& rpn);

        class RpnError : public std::exception {
                private:
                        const std::string msg;
                public:
                        RpnError(const std::string& _msg);
                        ~RpnError(void) throw();
                        virtual const char* what() const throw();
        };

};
