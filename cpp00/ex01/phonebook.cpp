#include "Phonebook.hpp"

void    Phonebook::set_contact(void)
{
        m_count = 0;
        m_old = 0;
        return ;
}

bool    Phonebook::new_contact(Contact *contact, bool *flag)
{
        Contact new_contact;
        std::string     first;
        std::string     last;
        std::string     nick;
        std::string     secret;
        std::string     phone;
        bool    valid;

        *flag = true;
        first = get_field(&valid, "First name: ", flag);
        if(!valid)
                return (false);
        new_contact.set_firstname(first);
        last = get_field(&valid, "Last name: ", flag);
        if(!valid)
                return (false);
        new_contact.set_lastname(last);
        nick = get_field(&valid, "Nick name: ", flag);
        if(!valid)
                return (false);
        new_contact.set_nickname(nick);
        secret = get_field(&valid, "Darkest secret: ", flag);
        if(!valid)
                return (false);
        new_contact.set_darkestsecret(secret);
        phone = get_field(&valid, "Phone number: ", flag);
        if(!valid)
                return (false);
        new_contact.set_phonenumber(phone);
        *contact = new_contact;
        return (true);
}

void    Phonebook::print_contact(std::string contact)
{
        int     index;
        int     i;

        if(::isdigit(contact[0]))
        {
                index = (contact[0] - '0') - 1;
                if(index < m_count && index >= 0) 
                {
                        std::cout << "First name: " << m_arr[index].get_firstname() << std::endl;
                        std::cout << "Last name: " << m_arr[index].get_lastname() << std::endl;
                        std::cout << "Nick name: " << m_arr[index].get_nickname() << std::endl;
                        std::cout << "Phone number: " << m_arr[index].get_phonenumber() << std::endl;
                        std::cout << "Darkest secret: " << m_arr[index].get_darkestsecret() << std::endl;
                        return ;
                }
        }
        std::cout << "Invalid Contact!\n";
        return ;
}

bool    Phonebook::add_contact(void)
{
        Contact new_contc;
        bool    valid;

        valid = true;
        if(!new_contact(&new_contc, &valid))
        {
                if(!valid)
                        return (false);
                return (true);
        }
        if(m_count >= 8)
        {
                if(m_old >= 8)
                        m_old = 0;
                m_arr[m_old] = new_contc;
                m_old++;
        }
        else
        {
                m_arr[m_count] = new_contc;
                m_count++;
        }
        return (true);
}

void    Phonebook::print_contacts(void)
{
        int     i;
        i = 0;
        while(i < m_count)
        {
                std::cout << "         "<< i + 1 << '|';
                print_names(m_arr[i].get_firstname());
                print_names(m_arr[i].get_lastname());
                print_names(m_arr[i].get_nickname());
                std::cout << std::endl;
                i++;
        }
        return ;
}

bool    Phonebook::search_contact(void)
{
        int     i;
        std::string  contact;
        int     index;

        print_contacts();
        i = 0;
        std::cout << "Enter the index of the contact: ";
        while(i < 3)
        {
                i++;
                if(!std::getline(std::cin, contact))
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
                                std::cout << "Invalid index!\n";
                                return (true);
                        }
                }
                else
                        break;
        }
        print_contact(contact); 
        return (true);
}