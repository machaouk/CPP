#include <iostream>



// Une référence est un pointeur qui est :
// constant
// toujours déréférencé
// jamais null


int main(void)
{
 int numberOfBalls = 42;
 
 //pointeur 
 int *ballsPtr = &numberOfBalls;
 //référence
 int &baffsRef = numberOfBalls;

 // int &balls2Ref; IMPOSSIBLE
 
 ballsRef = 84;
 return (0);
}

//Exemple de retour par référence vs par pointeur
std::string const &getLoginRefConst() const 
{
 return this->_login;
}

std::string *getLoginPtrConst(void) const
{
 return &(this->_login);
}