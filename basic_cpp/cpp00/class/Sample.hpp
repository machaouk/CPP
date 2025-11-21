//Nom du fichier Sample.class.hpp ou Sample.hpp (selon convention de nommage)

// Protection contre les inclusions multiples (infinies)
#pragma once 

// ou 

#ifndef SAMPLE_CLASS_HPP
# define SAMPLE_CLASS_HPP


class Sample {
 public:
  // Procédures n'ayant pas de type de retour
  Sample(void); //Constructeur
  ~Sample(void); //Destructeur (nous verrons plus tard qu'il doit être virtual 

    // attribut membre 
  int foo;

  // fonction membre
  void bar(void);// Par défaut, C++ passe toujours un paramètre qui n'est autre
  // qu'un pointeur sur l'instance courante (this)
  
}; //Ne pas oublier ce ; pour éviter des erreurs de compilation

#endif 