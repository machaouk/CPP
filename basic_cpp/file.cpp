#include <iostream>

using namespace std; 

// notice that this time we don't add the 
// using namespace std;
// line

int main(void)
{
        string  name = "malika";
        int     age = 21;

        cout << name.length();
        cout << endl;

        cout << name.find("i", 0);
        cout << endl;

        // int input;
        // cout << "enter your age: ";
        // cin >> input;
        // cout << input;
        // cout << endl;

        string input_str;
        cout << "what's your name: ";
        getline(cin, input_str);
        cout << "hello " << input_str;

        cout << endl;
        cout << "age = " << age << endl;
        cout << "here " << name << " ganem" << endl;
        return (0);
}