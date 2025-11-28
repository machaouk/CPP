#include <iostream>
#include <string>
#include <fstream>


std::string    replace(std::string& line, std::string& newstr, std::string& oldstr)
{
        if(line.empty() || newstr.empty() || oldstr.empty())
                return (line);
        size_t  pos = 0;
        size_t  found = 0;
        std::string     newline = "";

        found = line.find(oldstr, pos);
        while(found != std::string::npos)
        {
                newline += line.substr(pos, found - pos);
                newline += newstr;
                pos = found + oldstr.length();
                found = line.find(oldstr, pos);
        }
        newline += line.substr(pos);
        return (newline);
}       

int     main(int argc, char **argv)
{
        if(argc != 4)
        {
                std::cout << "The program takes three parameters!!" << std::endl;
                return (0);
        }
        std::ifstream oldfile(argv[1]);
        if(!oldfile)
        {
                std::cout << "Error: can't open \"" << argv[1] << "\"" << std::endl;
                return (0);
        }
        std::string f = argv[1];
        std::string file = f + ".replace";
        std::ofstream newfile(file.c_str());
        if(!newfile)
        {
                std::cout << "Error: can't openbut  \'filereplace\"" << std::endl;
                return (0);
        }
        std::string     oldstr = argv[2];
        std::string     newstr = argv[3];
        std::string     line;
        while(std::getline(oldfile, line))
        {
                newfile << replace(line, newstr, oldstr);
                newfile << "\n";
        }

        return (0);
}