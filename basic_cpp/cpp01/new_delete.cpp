#include <iostream>
#include <string>

class Student 
{
 private:
  std::string _login;
 public:
  Student(std::string login): _login(login) { return ;}
  ~Student(void) { return ;}
};

int main(void)
{
 // Allocation sur la pile (stack) (allocation statique)
 Student bob = Student("bob");
 // Allocation sur la heap (dynamique)
 Student *jim = new Student("jim");
 delete jim;
 return (0);
}



class Student 
{
 private:
  std::string _login;
 public:
  Student(void): _login("default") { return ;}
  ~Student(void) { return ;}
};

int main(void)
{
 //L'opérateur new [] ne prend pas de paramètre, il faut donc un constructeur sans paramètre
 Students *students = new Student[42];
 delete [] students;
 return (0);
}