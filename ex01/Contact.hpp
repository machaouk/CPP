#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>
#include <cctype>
#include <string>

class   Contact
{
        private:
                std::string  m_firstname;
                std::string  m_lastname;
                std::string  m_nickname;
                std::string  m_phonenumber;
                std::string  m_darkestsecret;
        public:
                void    set_firstname(std::string first);
                void    set_lastname(std::string last);
                void    set_nickname(std::string nick);
                void    set_darkestsecret(std::string secret);
                void    set_phonenumber(std::string phone);
                std::string  get_firstname();
                std::string  get_lastname();
                std::string  get_nickname();
                std::string  get_darkestsecret();
                std::string  get_phonenumber();
};

#endif