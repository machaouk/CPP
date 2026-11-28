#include "MutantStack.hpp"

#include <iostream>
#include <vector>
#include <stack>


int     main()
{
        std::cout << "===== TESTING WITH MutantStack =====" << std::endl;
        MutantStack<int> mstack;
        mstack.push(5);
        mstack.push(17);
        std::cout << mstack.top() << std::endl;
        mstack.pop();
        std::cout << mstack.size() << std::endl;
        mstack.push(3);
        mstack.push(5);
        mstack.push(737);
        //[...]
        mstack.push(0);
        MutantStack<int>::iterator it = mstack.begin();
        MutantStack<int>::iterator ite = mstack.end();
        ++it;
        --it;
        while (it != ite)
        {
        std::cout << *it << std::endl;
        ++it;
        }
        std::stack<int> s(mstack);


        std::cout << "\n===== TESTING WITH VECTOR =====" << std::endl;
        std::vector<int> v;
        v.push_back(5);
        v.push_back(17);
        std::cout << v.back() << std::endl;
        v.pop_back();
        std::cout << v.size() << std::endl;
        v.push_back(3);
        v.push_back(5);
        v.push_back(737);
        //[...]
        v.push_back(0);
        std::vector<int>::iterator itt = v.begin();
        std::vector<int>::iterator itte = v.end();
        ++itt;
        --itt;
        while (itt != itte)
        {
            std::cout << *itt << std::endl;
            ++itt;
        }


        std::cout << "\n===== STACK LIFO TEST =====" << std::endl;
        MutantStack<std::string> sstack;
        sstack.push("World");
        sstack.push("Hello");
        std::cout << "Size after 2 pushes: " << sstack.size() << std::endl;
        std::cout << "Top element: " << sstack.top() << std::endl; // Should be Hello
        sstack.pop();
        std::cout << "Top after 1 pop: " << sstack.top() << std::endl; // Should be World
        
        // 5. Assignment Operator & Copy Constructor test
        std::cout << "\n===== COPY & ASSIGNMENT TEST =====" << std::endl;
        MutantStack<std::string> copy_stack(sstack);
        MutantStack<std::string> assigned_stack;
        assigned_stack = sstack;

        std::cout << "Copy top: " << copy_stack.top() << std::endl;
        std::cout << "Assigned top: " << assigned_stack.top() << std::endl;

        return 0;
}
