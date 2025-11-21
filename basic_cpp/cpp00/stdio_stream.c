#include <iostream>


// C++ met à disposition des “objets” (accessible depuis le namespace std — librairie standard).
// L’entrée standard est représentée par std::cin tandis la sortie standard est accessible via std::cout.
// Ces objets ne sont pas des “file descriptors” (comme c’était le cas en C) mais ils permettent d’éviter la complexité rencontrée lors de l’utilisation de read et write en C.


int main(void) 
{
// Redirection de la string "Hello world" vers la sortie standard
 std::cout << "Hello world!" << std::endl;

 char buff[512];

 std::cout << "Enter a word: ";

 // >> Stockage du buffer écrit depuis l'entrée
 std::cin >> buff;

 std::cout << "You entered" << buff << std::endl;
 return (0);
}