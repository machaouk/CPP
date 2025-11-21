#include <iostream>


// Avec const (avant le ; ou les {} d’une fonction) on signifie que cette fonction membre ne modifiera jamais l’instance courante = l’instance est en “read-only”

class Sample {
 public:
  // attribut const
  int const a1;
  char a2;
  float a3;

  //Un constructeur avec 3 arguments
  Sample(int const p1, char const p2, float p3);
  // On pourrait également avoir un autre constructeur sans argument
  Sample(void);

  ~Sample(void);

  // Autre utilisation de const
  void bar(void) const;
};



// liste initialisation (permet d'initialiser des constantes (ou variables non constantes))
Sample::Sample(int const p1, char p2, float p3): a1(p1), a2(p2), a3(p3)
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

// Avec const on signifie que cette fonction membre ne modifiera jamais l'instance courante
void Sample::bar(void) const
{
 // do whatever
 return ;
}