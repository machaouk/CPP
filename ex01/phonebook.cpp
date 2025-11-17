#include "phonebook.hpp"

bool    valid_field(string field)
{
        int     i;
        int     realchar;

        i = 0;
        realchar = 0;
        while(i < field.size())
        {
                if(::isprint(field[i]))
                {
                        realchar++;
                        i++;
                }
                else if(::isspace(field[i]))
                        i++;
                else
                        return (false);
        }
        if(realchar <= 0)
                return (false);
        return (true);
}

string    get_field(bool *valid, string msg, bool *flag)
{
        string  str;

        *flag = true;
        *valid = true;
        cout << msg;
        if(!getline(cin, str))
        {
                *flag = false;
                *valid = false;
                str = "Empty";
                return (str);
        }
        if(str.empty() || !valid_field(str))
        {
                cout << "Invalid contact field!\n";
                *valid = false;
                str = "Empty";
                return (str);
        }
        return (str);    
}

bool    newcontact(Contact *contact, bool *flag)
{
        Contact new_contact;
        bool    valid;

        *flag = true;
        new_contact.m_firstname = get_field(&valid, "First name: ", flag);
        if(!valid)
                return (false);
        new_contact.m_lastname = get_field(&valid, "Last name: ", flag);
        if(!valid)
                return (false);
        new_contact.m_nickname = get_field(&valid, "Nick name: ", flag);
        if(!valid)
                return (false);
        new_contact.m_darkestsecret = get_field(&valid, "Darkest secret: ", flag);
        if(!valid)
                return (false);
        
        new_contact.m_phonenumber = get_field(&valid, "Phone number: ", flag);
        if(!valid)
                return (false);
        *contact = new_contact;
        return (true);
}

void    print_names(string name)
{
        size_t      size;
        size_t      name_size;

        size = 0;
        name_size = 0;
        name_size = name.size();
        if(name_size > 9)
        {
                cout << name.substr(0, 9) << ".|";
        }
        else
        {
                while((size + name_size) < 10)
                {
                        cout << " ";
                        size++;
                }
                cout << name << '|';
        }
}

void    print_informations(PhoneBook book, int cont_num, string contact)
{
        int     index;
        int     i;

        if(::isdigit(contact[0]))
        {
                index = contact[0] - '0';
                if((index - 1) < cont_num && (index - 1) >= 0) 
                {
                        cout << "First name: " << book.m_arr[index - 1].m_firstname << endl;
                        cout << "Last name: " << book.m_arr[index - 1].m_lastname << endl;
                        cout << "Nick name: " << book.m_arr[index - 1].m_nickname << endl;
                        cout << "Phone number: " << book.m_arr[index - 1].m_phonenumber << endl;
                        cout << "Darkest secret: " << book.m_arr[index - 1].m_darkestsecret << endl;
                        return ;
                }
        }
        cout << "Invalid Contact index!\n";
}
