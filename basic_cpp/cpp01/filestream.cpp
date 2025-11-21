#include <iostream>
#include <fstream>



int main()
{
        // writng to file
        std::ofstream outFile("Sample.txt");
        if(!outFile) return 1;
        
        outFile << "Hello, World!\n";
        outFile.put('A');   // writes a single character
        outFile.close();    // flushes and closes the file
        
        
        
        // reading a file;
        std::ifstream inFile("Sample.txt");
        if(!inFile) return 1;
        
        // Read word by word
        std::string word;
        while(inFile >> word)
            std::cout << word << '\n';
        
        // Read line by line
        std::string line;
        while(std::getline(inFile, line))
            std::cout << line << '\n';

    return (0);
}
