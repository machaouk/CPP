#include "BitcoinExchange.hpp"

Date::Date(int y, int m, int d) : year(y), month(m), day(d) {}

BitcoinExchange::BitcoinExchange(const std::string& _csv)
{
        std::ifstream datacsv(_csv.c_str());
        if(!datacsv)
                throw BtcError("could not open file.");
        std::string     line;
        while(std::getline(datacsv, line))
        {//2011-09-02,8.46
                if(std::count(line.begin(), line.end(), ',') == 1)
                {
                        char *end;
                        long year, month, day;
                        size_t pos = line.find(',');
                        std::string key = line.substr(0, pos);
                        if(std::count(key.begin(), key.end(), '-') == 2)
                        {
                                size_t y = key.find('-');
                                year = std::strtol((key.substr(0, y)).c_str(), &end, 10);
                                if(*end != '\0' || (year < 1 || year > 2027))
                                        continue;
                                size_t m = key.find('-', y + 1);
                                month = std::strtol((key.substr(y + 1, m - y - 1)).c_str(), &end, 10);
                                if(*end != '\0' || (month < 1 || month > 12))
                                        continue;
                                day = std::strtol((key.substr(m + 1)).c_str(), &end, 10);
                                if(*end != '\0' || (day < 1 || day > 31))
                                        continue;
                        }
                        float value = std::strtof((line.substr(pos + 1)).c_str(), &end);
                        if(*end != '\0' || value < 0 || value > 100)
                                continue;
                        Date date(static_cast<int>(year), static_cast<int>(month), static_cast<int>(day));
                        csv[date] = value;
                }
                
        }
}

BitcoinExchange::BitcoinExchange(void){}
BitcoinExchange::BitcoinExchange(const BitcoinExchange& other) :csv(other.csv){}
BitcoinExchange::~BitcoinExchange(void){}
BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange& other)
{
        if(this != &other)
                csv = other.csv;
        return (*this);
}


BitcoinExchange::BtcError::BtcError(const std::string& _msg) :msg(_msg){}
BitcoinExchange::BtcError::~BtcError(void) throw(){}
const char* BitcoinExchange::BtcError::what() const throw()
{return msg.c_str();}