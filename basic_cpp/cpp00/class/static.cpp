#include <iostream>


// Attributs et fonctions membres peuvent également être appelés “variables et fonctions d’instance”.
// Il existe des attributs et des fonctions non membres, aussi appelés “variables et fonctions de classe”.
// On utilisera le mot clé “static” pour identifier ces attributs et fonctions de classe.

class Sample {
 public:
  Sample(void);
  ~Sample(void);

 // fonction non membre
 static int getNbInstances(void) const;
 
 private:
  // attribut non membre (ne s'initialisera pas dans un constructeur)
  static int _nbInstances;
};

Sample::Sample(void)
{
 Sample::nbInstances += 1;
 return ; 
}

Sample::~Sample(void)
{
 Sample::nbInstances -= 1;
 return ;
}

// Ici on ne re mentionne pas static
// De plus, this n'est pas passé implicitement en argument ici
// Il ne sera jamais accessible dans une fonction de classe. 
int Sample::getNbInstance(void) const 
{
 return Sample::_nbIntances;
}

int Sample::_nbInstances = 0;