#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include <cstdlib>
#include <ctime> 


Base*   generate(void)
{
        int i = std::rand() % 3;
        if(i == 0)
                return new B;
        else if(i == 1)
                return new A;
        else
                return new C;
}


void    identify(Base* p)
{
        A *a = dynamic_cast<A*>(p);
        if(a)
                return (std::cout << "type of the object pointed to by p is A\n", void());
        B *b = dynamic_cast<B*>(p);
        if(b)
                return (std::cout << "type of the object pointed to by p is B\n", void());
        C *c = dynamic_cast<C*>(p);
        if(c)
                return (std::cout << "type of the object pointed to by p is C\n", void());
}


void identify(Base& p)
{
        try 
        {
                A& a = dynamic_cast<A&>(p);
                (void)a;
                std::cout << "type of the object referred to by p is A\n";
        } 
        catch (...)
        {
                try
                {
                        B& b = dynamic_cast<B&>(p);
                        (void)b;
                        std::cout << "type of the object referred to by p is B\n";
                } 
                catch (...)
                {
                        try
                        {
                                C& c = dynamic_cast<C&>(p);
                                (void)c;
                                std::cout << "type of the object referred to by p is C\n";
                        } 
                        catch (...)
                        {
                            return ;
                        }
                }
        }
}


int main()
{
        std::srand(std::time(NULL));
        Base *g = generate();
        identify(g);
        identify(*g);

        delete g;

	return 0;
}