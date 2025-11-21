//Nom du fichier Sample.class.cpp ou Sample.cpp (selon convention de nommage)
#include <iostream>
#include "Sample.hpp"

Sample::Sample(void)
{
         // Initialisation dans le constructeur
 this->foo = 42; // -> permet de déréférencer (pointeur) - comme les structures en C
 this->bar(); // this est un pointeur qui pointe sur l'instance courante
 return ; 
 
}

Sample::~Sample(void)
{
 return ;
}

// fonction membre
void Sample::bar(void)
{
 // do whatever
 return ;
}
