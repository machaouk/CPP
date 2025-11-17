#include "phonebook.hpp"


bool    add_contact(PhoneBook *book, int *cont_num, int *old)
{
        Contact new_contact;
        bool    valid;

        valid = true;
        if(!newcontact(&new_contact, &valid))
        {
                if(!valid)
                        return (false);
                return (true);
        }
        if(*cont_num >= 8)
        {
                if(*old >= 8)
                        *old = 0;
                book->m_arr[*old] = new_contact;
                (*old)++;
        }
        else
        {
                book->m_arr[*cont_num] = new_contact;
                (*cont_num)++;
        }
        return (true);
}

bool    search_contact(PhoneBook book, int cont_num)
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
        i = 0;
        cout << "Enter the index of the contact: ";
        while(i < 3)
        {
                i++;
                if(!getline(cin, contact))
                        return (false);
                if(contact.empty() || contact.size() != 1)
                {
                        if(i < 3)
                        {
                                std::cout << "Please enter exactly one digit [1-8]: ";
                                continue;
                        }
                        else
                        {
                                cout << "Invalid index!\n";
                                return (true);
                        }
                }
                else
                        break;
        }
        print_informations(book, cont_num, contact); 
        return (true);
}


int     main()
{
        string  action;
        PhoneBook       book;
        int             cont_num;
        int             cont_old;

        cont_num = 0;
        cont_old = 0;
        while(1)
        {
                cout << "PhoneBook> ";
                if(!getline(cin, action))
                        break;
                if(action == "ADD")
                {
                        if(!add_contact(&book, &cont_num, &cont_old))
                                break;
                }
                else if(action == "SEARCH")
                {
                        if(!search_contact(book, cont_num))
                                break;
                }
                else if(action == "EXIT")
                {
                        cout << "Quit the program and the contacts are lost forever!\n";
                        break;
                }
        }
        return (0);
}
