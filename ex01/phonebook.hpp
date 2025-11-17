#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <iostream>
#include <cctype>
#include <string>

using namespace std;


class   Contact
{
        public:
                string  m_firstname ;
                string  m_lastname;
                string  m_nickname;
                string  m_phonenumber;
                string  m_darkestsecret;
                Contact () = default;
};

class   PhoneBook
{
        public:
                Contact     m_arr[8];
};


bool    valid_field(string field);
string    get_field(bool *valid, string msg, bool *flag);
bool    newcontact(Contact *contact, bool *flag);
void    print_names(string name);
void    print_informations(PhoneBook book, int cont_num, string contact);

#endif