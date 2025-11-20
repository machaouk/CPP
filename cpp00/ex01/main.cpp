#include "Phonebook.hpp"

bool    valid_field(std::string field)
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

std::string    get_field(bool *valid, std::string msg, bool *flag)
{
        std::string  str;

        *flag = true;
        *valid = true;
        std::cout << msg;
        if(!std::getline(std::cin, str))
        {
                *flag = false;
                *valid = false;
                str = "Empty";
                return (str);
        }
        if(str.empty() || !valid_field(str))
        {
                std::cout << "Invalid contact field!\n";
                *valid = false;
                str = "Empty";
                return (str);
        }
        return (str);    
}

void    print_names(std::string name)
{
        size_t      size;
        size_t      name_size;

        size = 0;
        name_size = 0;
        name_size = name.size();
        if(name_size > 9)
        {
                std::cout << name.substr(0, 9) << ".|";
        }
        else
        {
                while((size + name_size) < 10)
                {
                        std::cout << " ";
                        size++;
                }
                std::cout << name << '|';
        }
}

int     main()
{
        std::string  action;
        Phonebook       book;

        book.set_contact();
        std::cout << "Enter a command (ADD, SEARCH, or EXIT):\n";
        while(1)
        {
                std::cout << "PhoneBook> ";
                if(!std::getline(std::cin, action))
                        break;
                if(action == "ADD")
                {
                        
                        if(!book.add_contact())
                                break;
                }
                else if(action == "SEARCH")
                {
                        if(!book.search_contact())
                                break;
                }
                else if(action == "EXIT")
                {
                        std::cout << "Quit the program and the contacts are lost forever!\n";
                        break;
                }
        }
        return (0);
}
