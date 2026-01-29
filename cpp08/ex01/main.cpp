#include "Span.hpp"


int main()
{
    std::cout << "===== BASIC TEST =====" << std::endl;
    try
    {
        Span sp(5);
        sp.addNumber(6);
        sp.addNumber(3);
        sp.addNumber(17);
        sp.addNumber(9);
        sp.addNumber(11);

        std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
        std::cout << "Longest span : " << sp.longestSpan() << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n===== NOT ENOUGH ELEMENTS =====" << std::endl;
    try
    {
        Span sp(3);
        sp.addNumber(42);
        std::cout << sp.shortestSpan() << std::endl;
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    std::cout << "\n===== OVERFILL TEST =====" << std::endl;
    try
    {
        Span sp(2);
        sp.addNumber(1);
        sp.addNumber(2);
        sp.addNumber(3); // should throw
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }


        std::cout << "===== RANGE INSERT (VECTOR) =====" << std::endl;
        try
        {
            Span sp(5);
            std::vector<int> v;

            v.push_back(10);
            v.push_back(20);
            v.push_back(30);
            v.push_back(40);
            v.push_back(50);

            sp.addNumbers(v.begin(), v.end());

            std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
            std::cout << "Longest span : " << sp.longestSpan() << std::endl;
        }
        catch (std::exception &e)
        {
            std::cout << "Exception: " << e.what() << std::endl;
        }

        

        std::cout << "\n===== RANGE OVERFLOW =====" << std::endl;
        try
        {
            Span sp(3);
            int arr[] = {1, 2, 3, 4, 5};

            sp.addNumbers(arr, arr + 5);
        }
        catch (std::exception &e)
        {
            std::cout << "Exception: " << e.what() << std::endl;
        }


    return 0;
}

