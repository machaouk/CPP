#pragma once

#include <iostream>
#include <algorithm>
#include <string>
#include <fstream>
#include <map>
#include <cstdlib>


struct Date
{
        int     year;
        int     month;
        int     day;
        Date(int y, int m, int d);
};



class   BitcoinExchange
{
        private:
                std::map<Date, float>   csv;
                BitcoinExchange(void);

        public:
            BitcoinExchange(const std::string& _csv);
            BitcoinExchange& operator=(const BitcoinExchange& other);
            BitcoinExchange(const BitcoinExchange& other);
            ~BitcoinExchange(void);



        class BtcError : public std::exception {
                private:
                        const std::string msg;
                public:
                        BtcError(const std::string& _msg);
                        ~BtcError(void) throw();
                        virtual const char* what() const throw();
        };

};