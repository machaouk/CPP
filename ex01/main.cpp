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

bool    valid_field(string field)
{
        int     i;

        i = 0;
        while(i < field.size())
        {
                if(::isprint(field[i]))
                        i++;
                else
                        return (false);
        }
        return (true);
}

bool    valid_phone(string field)
{
        int     i;
        int     digit;

        i = 0;
        digit = 0;
        if(field[i] == '+')
                i++;
        while(i < field.size())
        {
                if(::isdigit(field[i]))
                {
                        digit++;
                        i++;
                }
                else if(::isspace(field[i]) || field[i] == '-')
                        i++;
                else
                        return (false);
        }
        if(digit < 3)
                return (false);
        return (true);
}

string    get_field(bool *valid, string msg)
{
        string  str;

        cout << msg;
        if(!getline(cin, str) || str.empty() || !valid_field(str))
        {
                cout << "Invalid contact field!\n";
                *valid = false;
                str = "Empty";
                return (str);
        }
        *valid = true;
        return (str);    
}

bool    newcontact(Contact *contact)
{
        Contact new_contact;
        bool    valid;

        new_contact.m_firstname = get_field(&valid, "First name: ");
        if(!valid)
                return (false);
        new_contact.m_lastname = get_field(&valid, "Last name: ");
        if(!valid)
                return (false);
        new_contact.m_nickname = get_field(&valid, "Nick name: ");
        if(!valid)
                return (false);
        new_contact.m_darkestsecret = get_field(&valid, "Darkest secret: ");
        if(!valid)
                return (false);
        cout << "Phone number: ";
        if(!getline(cin, new_contact.m_phonenumber) || new_contact.m_phonenumber.empty() 
                || !valid_phone(new_contact.m_phonenumber))
        {
                cout << "Invalid contact phone number!\n";
                return (false);
        }
        *contact = new_contact;
        return (true);
}
void    add_contact(PhoneBook *book, int *cont_num)
{
        Contact new_contact;

        if(!newcontact(&new_contact))
                return ;
        if(*cont_num >= 8)
                book->m_arr[0] = new_contact;
        else
                book->m_arr[*cont_num] = new_contact;
        (*cont_num)++;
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

void    print_informations(PhoneBook book, int cont_num, int index)
{
        if((index - 1) < cont_num && (index - 1) >= 0) 
        {
                cout << "First name: " << book.m_arr[index - 1].m_firstname << endl;
                cout << "Last name: " << book.m_arr[index - 1].m_lastname << endl;
                cout << "Nick name: " << book.m_arr[index - 1].m_nickname << endl;
                cout << "Phone number: " << book.m_arr[index - 1].m_phonenumber << endl;
                cout << "Darkest secret: " << book.m_arr[index - 1].m_darkestsecret << endl;
        }
}

void    search_contact(PhoneBook book, int cont_num)
{
        int     i;
        string  contact;
        int     index;

        i = 0;
        while(i < cont_num)
        {
                cout << "         "<< i + 1 << '|';
                print_names(book.m_arr[i].m_firstname);
                print_names(book.m_arr[i].m_lastname);
                print_names(book.m_arr[i].m_nickname);
                cout << endl;
                i++;
        }
        cout << "Enter the index of the contact: ";
        if(!getline(cin, contact) || contact.empty())
        {
                cout << "Invalid contact\n";
                return ;
        }
        index = stoi(contact);
        if(index > cont_num || index < 1)
        {
                cout << "Invalid contact\n";
                return ;
        }
        print_informations(book, cont_num, index); 
}


int     main()
{
        string  action;
        PhoneBook       book;
        int             cont_num;

        cont_num = 0;
        while(1)
        {
                cout << "PhoneBook> ";
                if(!getline(cin, action))
                        break;
                if(action == "ADD")
                        add_contact(&book, &cont_num);
                else if(action == "SEARCH")
                        search_contact(book, cont_num);
                else if(action == "EXIT")
                        break;
        }
        cout << "Quit the program and the contacts are lost forever\n";
        return (0);
}