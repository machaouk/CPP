#include <iostream>


class Sample {
 public:
  int a1;
  char a2;
  float a3;

  //Un constructeur avec 3 arguments
  Sample(int p1, char p2, float p3);
  // On pourrait également avoir un autre constructeur sans argument
  Sample(void);

  ~Sample(void);

  void bar(void);
};



// liste initialisation (permet d'initialiser des constantes (ou variables non constantes))
Sample::Sample(int p1, char p2, float p3): a1(p1), a2(p2), a3(p3)
{
 return ; 
}

Sample::Sample(void)
{
 return ; 
}

Sample::~Sample(void)
{
 return ;
}

void Sample::bar(void)
{
 // do whatever
 return ;
}


#include "Sample.class.hpp"
#include <iostream>

int main(void)
{
 Sample instance(4, 'c', 2.0f);
 return (void)
}