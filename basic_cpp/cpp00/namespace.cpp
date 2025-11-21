#include <iostream>


// Un namespace permet de regrouper des “symboles” ayant un “rapport sémantique” au sein d’un même ensemble (= le namespace). Les éléments de cet ensemble ne seront pas nécessairement rassemblés dans la même unité de compilation (= fichier).

// Scope global
int gl_var = 1;
int f( void ) {  return 2 ;}

// Pas de conflit avec plusieurs variables de même nom, puisque le scope est différent.
namespace Foo {
 int gl_var = 3;
 int f( void ) {  return 4 ;}
}

namespace Bar {
 int gl_var = 5;
 int f( void ) {  return 6 ;}
}

// "Aliasing de namespace"
namespace Muf = Bar;
// Définition d'un nouveau namespace comme étant égal à un autre namespace



int main(void)
{
 // Opérateur de résolution de portée ::
 // "Au sein du namespace Bar, je souhaite accéder à l'attribut gl_var"
 printf("Bar::gl_var: [%d]\n", Bar::gl_var);

 //scope global 
 printf("Bar::gl_var: [%d]\n", gl_var);
 printf("Bar::gl_var: [%d]\n", ::gl_var); // Ces deux notations sont parfaitement équivalentes
 return (0); 
}