//In an inheritance (is-a) relationship, the class being inherited from is called the parent class, base class, or superclass, and the class doing the inheriting is called the child class, derived class, or subclass.

//A child class inherits both behaviors (member functions) and properties (member variables) from the parent (subject to some access restrictions that we’ll cover in a future lesson). These variables and functions become members of the derived class.

//After the class BaseballPlayer declaration, we use a colon, the word “public”, and the name of the class we wish to inherit. This is called public inheritance.
#include <iostream>
#include <string>
#include <string_view>

class Person
{
public:
    std::string m_name{};
    int m_age{};

    Person(std::string_view name = "", int age = 0)
        : m_name{name}, m_age{age}
    {
    }

    const std::string& getName() const { return m_name; }
    int getAge() const { return m_age; }

};
// BaseballPlayer publicly inheriting Person
class BaseballPlayer : public Person
{
public:
    double m_battingAverage{};
    int m_homeRuns{};

    BaseballPlayer(double battingAverage = 0.0, int homeRuns = 0)
       : m_battingAverage{battingAverage}, m_homeRuns{homeRuns}
    {
    }
};
int main()
{
    // Create a new BaseballPlayer object
    BaseballPlayer joe{};
    // Assign it a name (we can do this directly because m_name is public)
    joe.m_name = "Joe";
    // Print out the name
    std::cout << joe.getName() << '\n'; // use the getName() function we've acquired from the Person base class

    return 0;
}


//Because Derived inherits functions and variables from Base, you may assume that the members of Base are copied into Derived. However, this is not true. Instead, we can consider Derived as a two part class: one part Derived, and one part Base.
//So when we instantiate an instance of Derived, first the Base portion of Derived is constructed (using the Base default constructor). Once the Base portion is finished, the Derived portion is constructed (using the Derived default constructor)


// Order of construction for inheritance chains
// It is sometimes the case that classes are derived from other classes, which are themselves derived from other classes. For example:
class A
{
public:
    A()
    {
        std::cout << "A\n";
    }
};

class B: public A
{
public:
    B()
    {
        std::cout << "B\n";
    }
};

class C: public B
{
public:
    C()
    {
        std::cout << "C\n";
    }
};

class D: public C
{
public:
    D()
    {
        std::cout << "D\n";
    }
};
//Constructing A:
// A
// Constructing B:
// A
// B
// Constructing C:
// A
// B
// C
// Constructing D:
// A
// B
// C
// D









class Base
{
public:
    int m_public {};
protected:
    int m_protected {};
private:
    int m_private {};
};

class Pub: public Base // note: public inheritance
{
    // Public inheritance means:
    // Public inherited members stay public (so m_public is treated as public)
    // Protected inherited members stay protected (so m_protected is treated as protected)
    // Private inherited members stay inaccessible (so m_private is inaccessible)
public:
    Pub()
    {
        m_public = 1; // okay: m_public was inherited as public
        m_protected = 2; // okay: m_protected was inherited as protected
        m_private = 3; // not okay: m_private is inaccessible from derived class
    }
};

int main()
{
    // Outside access uses the access specifiers of the class being accessed.
    Base base;
    base.m_public = 1; // okay: m_public is public in Base
    base.m_protected = 2; // not okay: m_protected is protected in Base
    base.m_private = 3; // not okay: m_private is private in Base

    Pub pub;
    pub.m_public = 1; // okay: m_public is public in Pub
    pub.m_protected = 2; // not okay: m_protected is protected in Pub
    pub.m_private = 3; // not okay: m_private is inaccessible in Pub

    return 0;
}













#include <iostream>

class Base
{
public:
    Base() { }

    void identify() const { std::cout << "Base::identify()\n"; }
};

class Derived: public Base
{
public:
    Derived() { }

    void identify() const { std::cout << "Derived::identify()\n"; }
};

int main()
{
    Base base {};
    base.identify();

    Derived derived {};
    derived.identify();

    return 0;
}
// Base::identify()
// Derived::identify()









#include <iostream>
class Base
{
private:
	int m_value {};

public:
	Base(int value)
		: m_value { value }
	{
	}

	int getValue() const { return m_value; }
};

class Derived : public Base
{
public:
	Derived(int value)
		: Base { value }
	{
	}


	int getValue() const = delete; // mark this function as inaccessible
};

int main()
{
	Derived derived { 7 };

	// The following won't work because getValue() has been deleted!
	std::cout << derived.getValue();

	return 0;
}





// Summary
// Inheritance allows us to model an is-a relationship between two objects. The object being inherited from is called the parent class, base class, or superclass. The object doing the inheriting is called the child class, derived class, or subclass.

// When a derived class inherits from a base class, the derived class acquires all of the members of the base class.

// When a derived class is constructed, the base portion of the class is constructed first, and then the derived portion is constructed. In more detail:

// Memory for the derived class is set aside (enough for both the base and derived portions).
// The appropriate derived class constructor is called.
// The base class object is constructed first using the appropriate base class constructor. If no base class constructor is specified, the default constructor will be used.
// The initialization list of the derived class initializes members of the derived class.
// The body of the derived class constructor executes.
// Control is returned to the caller.
// Destruction happens in the opposite order, from most-derived to most-base class.









// In this scenario, the Derived Class acts as a "gateway" or "pass-through."
// The Derived class constructor takes the arguments from the main() function, but it doesn't keep them. instead, it immediately passes them up to the Base Class constructor to handle the actual initialization.
// Here is an example using a Shape (Base) and a Rectangle (Derived). The Rectangle has no variables of its own; it relies entirely on Shape.
// #include <iostream>
// using namespace std;
// 1. Base Class (Has member variables)
class Shape {
protected:
    int width;
    int height;

public:
    // Base Constructor: Actually initializes the variables
    Shape(int w, int h) {
        width = w;
        height = h;
        cout << "[Base] Shape initialized with " << width << "x" << height << endl;
    }

    ~Shape() {
        cout << "[Base] Shape destroyed" << endl;
    }
};

// 2. Derived Class (Has NO member variables)
class Rectangle : public Shape {
public:
    // Derived Constructor
    // It takes arguments 'w' and 'h', but strictly to pass them up.
    Rectangle(int w, int h) : Shape(w, h) {
        cout << "[Derived] Rectangle created (I have no vars of my own!)" << endl;
    }

    ~Rectangle() {
        cout << "[Derived] Rectangle destroyed" << endl;
    }

    // A method to prove the data is stored in the Base
    void calculateArea() {
        cout << "Area: " << (width * height) << endl;
    }
};

int main() {
    cout << "--- Creating Object ---" << endl;
    
    // We create a Rectangle, passing numbers
    Rectangle myRect(10, 5);

    cout << "\n--- Using Object ---" << endl;
    myRect.calculateArea();

    cout << "\n--- End of Scope ---" << endl;
    return 0;
}





// The Copy Constructor
// Rule: You use the Initializer List (just like a normal constructor).

// If you don't call the Base copy constructor explicitly, C++ will call the Default Base constructor. This results in a "half-copied" object where the Child data is copied, but the Parent data is reset to empty/zero
// We pass 'other' (the source object) up to the Base
Derived(const Derived& other) : Base(other) {
    // Copy Derived variables here
}

// The Assignment Operator (=)
// Rule: You call the Base version inside the function body.

// The initializer list : ... is only for creating new objects (Constructors). Since the assignment operator works on an object that already exists, you must call the Base class function manually inside the curly braces.
Derived& operator=(const Derived& other) {
    if (this != &other) {
        // 1. Manually call Base assignment
        Base::operator=(other); 
        
        // 2. Copy Derived variables here
    }
    return *this;
}