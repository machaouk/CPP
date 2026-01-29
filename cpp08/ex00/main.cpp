#include "easyfind.hpp"


int main() 
{
        int arr[] = {1, 2, 3, 4, 5};
        std::vector<int> numbers(arr, arr + 5);

        try{
                easyfind(numbers, -4);
                std::cout << "value founded" << std::endl;
        }
        catch(const std::exception& e)
        {
                std::cout << e.what() << std::endl;
        }

        return 0;
}