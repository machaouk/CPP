#include "Sample.hpp"

int main(void)
{
 // Instanciation de la classe: appel automatique au constructeur
  Sample instance;

  instance.foo = 42;// si foo était un pointeur on écrirait instance->foo = 42
  instance.bar();
  return (0);
}
// Appel du destructeur à la sortie du scope (variable locale)