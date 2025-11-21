#include <iostream>
using namespace std;




class Point {
public:
    int x, y;
    Point(int x=0, int y=0) : x(x), y(y) {}      // constructor
    void show() const { cout << "(" << x << ", " << y << ")"; }
};



int main() {
    Point obj(1, 2);             // object on the stack
    Point *p1 = &obj;            // p1 points to stack object
//   Point *p1 = &obj;  makes p1 point to the stack object obj. The arrow operator -> is used to access members through a pointer (equivalent to (*p1).x).

    Point *p2 = new Point(3, 4); // allocate object on heap
// allocates a new Point object on the heap and stores its address in p2. The new operator allocates memory and calls the constructor, returning a pointer to the new object

    // Access members via pointer:
    cout << "obj: "; obj.show(); cout << "\n";
    cout << "p1: "; p1->show();   cout << " (same as obj)\n";
    cout << "p2: "; p2->show();   cout << " (heap object)\n";
    delete p2;                    // free heap object (calls destructor)
    p2 = NULL;                    // avoid dangling pointer
    return 0;
}




// Pointer-to-Member Data:
// syntax is MemberType ClassName::* and you take its value with &ClassName::member

int main() {
    // Declare a pointer to an int member of class X:
    int Point::*ptrData = &Point::x;  // ptrData points to the 'a' member of X
// declares ptrData as a pointer-to-data-member: it points to the int a inside class X

    Point obj;
    obj.x = 7;                // normal assignment
    cout << "obj.a = " << obj.x << "\n";

    // Use the pointer-to-member on an object:
    obj.*ptrData = 42;        // assigns to obj.a via ptrData
    cout << "obj.a via ptrData = " << obj.*ptrData << "\n";

    // You can also use a pointer to an object:
    Point *pObj = &obj;
    pObj->*ptrData = 100;     // (pObj->*ptrData) is same as (obj.*ptrData)
    cout << "obj.a via pObj->*ptrData = " << obj.x << "\n";
    return 0;
}



// Pointer-to-Member Functions:
// ReturnType (ClassName::*ptrFunc)(ParamTypes) = &ClassName::MethodName;

class X {
public:
    void f(int b) { cout << "f(" << b << ")\n"; }
};

int main() {
    // Pointer to member function f of class X
    void (X::*ptrFunc)(int) = &X::f;
//     declares ptrFunc as a pointer to the void f(int) member of X

    X obj;
    // Call via object:
    (obj.*ptrFunc)(10);   // calls obj.f(10)
    // Call via pointer to object:
    X *pObj = &obj;
    (pObj->*ptrFunc)(20); // calls obj.f(20)

    return 0;
}