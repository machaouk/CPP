#include "Contact.hpp"

void    Contact::set_firstname(std::string first)
{
        m_firstname = first;
        return ;
}

void    Contact::set_lastname(std::string last)
{
        m_lastname = last;
        return ;
}

void    Contact::set_nickname(std::string nick)
{
        m_nickname = nick;
        return ;
}
void    Contact::set_darkestsecret(std::string secret)
{
        m_darkestsecret = secret;
        return ;
}
void    Contact::set_phonenumber(std::string phone)
{
        m_phonenumber = phone;
        return ;
}

std::string     Contact::get_firstname(void)
{
        return (m_firstname);
}

std::string     Contact::get_lastname(void)
{
        return (m_lastname);
}

std::string     Contact::get_nickname(void)
{
        return (m_nickname);
}

std::string     Contact::get_darkestsecret(void)
{
        return (m_darkestsecret);
}

std::string     Contact::get_phonenumber(void)
{
        return (m_phonenumber);
}
