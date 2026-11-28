#include <vector>
#include <list>
#include "easyfind.hpp"

int main() 
{
    int arr[] = {1, 2, 3, 4, 5};
    std::vector<int> vec(arr, arr + 5);
    std::list<int>    lst(arr, arr + 5);
    std::vector<int> empty_vec;

    
    try {
        std::cout << "Test 1 (Find 3): ";
        easyfind(vec, 5);
        std::cout << "Value found" << std::endl;
    } catch (const std::exception& e) { std::cout << e.what() << std::endl; }

    
    try {
        std::cout << "Test 2 (Find 10): ";
        easyfind(vec, 10);
        std::cout << "Value found" << std::endl;
    } catch (const std::exception& e) { std::cout << "Caught: " << e.what() << std::endl; }

    
    try {
        std::cout << "Test 3 (List Find 5): ";
        easyfind(lst, 1);
        std::cout << "Value found" << std::endl;
    } catch (const std::exception& e) { std::cout << e.what() << std::endl; }

    
    try {
        std::cout << "Test 4 (Empty Vector): ";
        easyfind(empty_vec, 1);
        std::cout << "Value found" << std::endl;
    } catch (const std::exception& e) { std::cout << "Caught: " << e.what() << std::endl; }

    return 0;
}