#include "Phonebook.hpp"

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
                else
                {
                        std::cout << "Invalid command" << std::endl;
                }
        }
        return (0);
}
