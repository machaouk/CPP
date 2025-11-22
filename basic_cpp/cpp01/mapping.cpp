#include <iostream>
#include <map>



int main() {
    // Create a std::map with key as string and value as int
    std::map<std::string, int> studentMarks;

    // Inserting elements into the map
    studentMarks["Alice"] = 90;
    studentMarks["Bob"] = 85;
    studentMarks["Charlie"] = 92;

    // Accessing values using keys
    std::cout << "Bob's marks: " << studentMarks["Bob"] << std::endl;

    // Modifying values using keys
    studentMarks["Charlie"] = 95;

    // Checking if a key exists
    if (studentMarks.count("David") > 0) {
        std::cout << "David's marks: " << studentMarks["David"] << std::endl;
    } else {
        std::cout << "David's marks not found." << std::endl;
    }

    // Iterating over the map
//     std::cout << "Student Marks:" << std::endl;
//     for (const auto& entry : studentMarks) {
//         std::cout << entry.first << ": " << entry.second << std::endl;
//     }

    std::map<std::string, int>::iterator it;
    for (it = studentMarks.begin(); it != studentMarks.end(); it++)
    {
        std::cout << it->first << " : " << it->second << '\n';
    }

    return 0;
}


//  std::map::insert()
// The std::map::insert() is a built-in function of C++ STL map container which is used to insert new elements into the map. In this article
// m.insert({k, v})                                  // For single element
// m.insert(pos, {k, v})                         // For single element near pos
// m.insert({ {k1, v1}, {k2, v2}, ....});    // For multiple elements
// m.insert(first, last);                        // For range



//     auto it = m.find(key);

//     // Checking if key present or not
//     if (it != m.end())
//         cout << it->second;
//     else
//         cout << key << " is NOT Present";