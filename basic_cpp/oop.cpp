#include <iostream>

using namespace std;


class   Book{

        // privete is inaccessible only access in this class
        private:
                double rate = 0.0;             

        // everyone outside the class can access the public
        public:
                string name = "book";
                int     prix = 0.0;

                void setter(double r)
                {
                        if(r > 0 && r <= 100)
                                rate = r;
                }
                double  gater()
                {
                        return (rate);
                }


                // Constructor Functions also can take args, and doesn't have a return, and it must have the name of class
                Book(string aname, int aprix)
                {
                        name = aname; //incorrect: this is an assignment, not an initialization
                        // prix = aprix;
                        if(aprix > 0 && aprix <= 100)
                                prix = aprix;
                        // rate = aprix;
                        cout << "hello" << endl;
                        // cout << rate;
                }
};

int     main()
{
        Book book1("my_book", 130);
        cout << book1.name<< endl;
        cout << "prix " << book1.prix << endl;
        
        book1.prix = 800;
        cout << "prix in main " << book1.prix << endl;

        book1.setter(100);
        cout << book1.gater() << endl;
        return (0);
}