#include "BitcoinExchange.hpp"

//Date
Date::Date(int y, int m, int d) : year(y), month(m), day(d) {}
bool Date::operator<(const Date& other) const
{
        if(this->year != other.year)
                return (this->year < other.year);
        if(this->month != other.month)
                return (this->month < other.month);
        return (this->day < other.day);
}
bool Date::operator!=(const Date& other) const
{
        if(this->year != other.year)
                return (true);
        if(this->month != other.month)
                return (true);
        if(this->day != other.day)
                return (true);
        return (false);
}
std::ostream& operator<<(std::ostream& out, const Date& date)
{
        out << date.year << "-" << std::setw(2) << std::setfill('0') 
        << date.month << "-" << std::setw(2) << std::setfill('0') << date.day;
        return (out);
}


//BitcoinExchange
BitcoinExchange::BitcoinExchange(const std::string& _csv)
{
        std::ifstream datacsv(_csv.c_str());
        if(!datacsv)
                throw BtcError("could not open file.");
        std::string     line;
        while(std::getline(datacsv, line))
        {
                if(!line.empty())
                {
                        try
                        {
                                std::pair<Date, float> pair = parseKeyVal(line, ',');
                                csv.insert(pair);
                        }
                        catch(const std::exception& e){continue;}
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

bool    BitcoinExchange::isValidDate(int y, int m, int d) {
        if (y < 2009 || m < 1 || m > 12 || d < 1)
            return false;
        int months[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
        if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))
            months[1] = 29;
        return d <= months[m - 1];
}

std::pair<Date, float>    BitcoinExchange::parseKeyVal(std::string& line, char delimiter)
{
        char *end;
        long year, month, day;
        if(std::count(line.begin(), line.end(), delimiter) != 1)
                throw BtcError("bad input => " + line);
        size_t pos = line.find(delimiter);

        //key
        std::string key = line.substr(0, pos);
        if(std::count(key.begin(), key.end(), '-') == 2)
        {
                size_t y = key.find('-');
                year = std::strtol((key.substr(0, y)).c_str(), &end, 10);
                if(*end != '\0')
                        throw BtcError("bad input => " + key);
                size_t m = key.find('-', y + 1);
                month = std::strtol((key.substr(y + 1, m - y - 1)).c_str(), &end, 10);
                if(*end != '\0')
                        throw BtcError("bad input => " + key);
                day = std::strtol((key.substr(m + 1)).c_str(), &end, 10);
                if(*end != '\0' && !(delimiter == '|' && end[0] == ' '))
                        throw BtcError("bad input => " + key);
                if(!isValidDate(year, month, day))
                        throw BtcError("bad input => " + key);
        }
        else
                throw BtcError("bad input => " + key);  

        //value
        float value = std::strtof((line.substr(pos + 1)).c_str(), &end);
        if(*end != '\0')
                throw BtcError("invalid value [0-1000].");
        else if((value > 2147483520.0f) || (delimiter == '|' && value > 1000))
                throw BtcError("too large a number.");
        if(value < 0)
                throw BtcError("not a positive number.");

        
        Date date(static_cast<int>(year), static_cast<int>(month), static_cast<int>(day));
        return (std::pair<Date, float>(date, value));
}

void    BitcoinExchange::readDatabase(const std::string& file)
{
        std::ifstream filecsv(file.c_str());
        if(!filecsv)
                throw BtcError("could not open file.");
        std::string     line;
        std::getline(filecsv, line);
                if(line != "date | value")
                        throw BtcError("bad input => " + line);
        while(std::getline(filecsv, line))
        {
                if(!line.empty())
                {
                        try
                        {
                                std::pair<Date, float> pair = parseKeyVal(line, '|');
                                ExchangeValue(pair);
                        }
                        catch(const std::exception& e)
                        {
                                std::cerr << "Error: " << e.what() << '\n';
                                continue;
                        }
                }
        }
}

void    BitcoinExchange::ExchangeValue(std::pair<Date, float>& pair)
{
        std::map<Date, float>::iterator it = csv.lower_bound(pair.first);
        if (it == csv.end() || it->first != pair.first)
        {
                if (it != csv.begin())
                        it--;
                else
                        throw BtcError("unfound Date");
        }
        float value = pair.second * it->second;
        std::cout << pair.first << " => " << pair.second << " = " << value << std::endl;
}



BitcoinExchange::BtcError::BtcError(const std::string& _msg) :msg(_msg){}
BitcoinExchange::BtcError::~BtcError(void) throw(){}
const char* BitcoinExchange::BtcError::what() const throw()
{return msg.c_str();}