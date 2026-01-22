#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"


// It randomly instantiates A, B, or C and returns the instance as a Base pointer. Feel free
// to use anything you like for the random choice implementation

Base*   generate(void)
{
        B b;
        Base *ptr = &b;
        return (ptr);
}

// It prints the actual type of the object pointed to by p: "A", "B", or "C".
void    identify(Base* p)
{
        A *a = dynamic_cast<A*>(p);
        if(a)
                return (std::cout << "type of the object pointed to by p is A", void());
        B *b = dynamic_cast<B*>(p);
        if(b)
                return (std::cout << "type of the object pointed to by p is B", void());
        C *c = dynamic_cast<C*>(p);
        if(c)
                return (std::cout << "type of the object pointed to by p is C", void());
}


// It prints the actual type of the object referenced by p: "A", "B", or "C". Using a pointer
// inside this function is forbidden.
void identify(Base& p)
{
        try 
        {
                A& a = dynamic_cast<A&>(p);
                std::cout << "type of the object referred to by p is A";
        } 
        catch (const std::bad_cast& ex)
        {
                try
                {
                        B& b = dynamic_cast<B&>(p);
                        std::cout << "type of the object referred to by p is B";
                } 
                catch (const std::bad_cast& ex2)
                {
                        try
                        {
                                C& c = dynamic_cast<C&>(p);
                                std::cout << "type of the object referred to by p is C";
                        } 
                        catch (const std::bad_cast& ex3)
                        {
                            return ;
                        }
                }
        }
}



innt main()
{


	return 0;
}