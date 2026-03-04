#pragma once

#include <iostream>
#include <algorithm>
#include <string>
#include <fstream>
#include <map>
#include <cstdlib>
#include <iomanip> 
#include <utility>
#include <climits>

struct Date
{
        int     year;
        int     month;
        int     day;
        Date(int y, int m, int d);
        bool operator<(const Date& other) const;
        bool operator!=(const Date& other) const;
};

std::ostream& operator<<(std::ostream& out, const Date& date);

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

            std::pair<Date, float>    parseKeyVal(std::string& line, char delimiter);
            bool isValidDate(int y, int m, int d);
            void readDatabase(const std::string& file);
            void ExchangeValue(std::pair<Date, float>& pair);

        class BtcError : public std::exception {
                private:
                        const std::string msg;
                public:
                        BtcError(const std::string& _msg);
                        ~BtcError(void) throw();
                        virtual const char* what() const throw();
        };

};