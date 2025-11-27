#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <iostream>
#include <cctype>
#include <string>
#include "Contact.hpp"

class   Phonebook
{
        private:
                Contact     m_arr[8];
                int         m_count;
                int         m_old;
        public:
                void    set_contact();
                bool    add_contact();
                bool    new_contact(Contact *contact, bool *flag);
                bool    search_contact();
                void    print_contacts();
                void    print_contact(std::string index);
};


std::string    get_field(bool *valid, std::string msg, bool *flag);
bool            valid_field(std::string field);
void            print_names(std::string name);

#endif