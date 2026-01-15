#include <iostream>
#include <string.h>
#include "Commercial.h"
using namespace std;


const double Commercial::PART= 10;
const double Commercial::BASE=10;


Commercial::Commercial():Employe()
{
    chiffre_affaire = 0;
    cout <<"Constructuer FILS "<<endl;
}

Commercial::Commercial(const char* nom_,const char* prenom_, const int& age_,const int& anciennete_, const double& chiffre_):Employe(nom_,prenom_,age_,anciennete_)
{   
    chiffre_affaire = chiffre_;
    cout <<"Constructuer FILS avec parametre"<<endl;
}
Commercial::Commercial(const Commercial& C):Employe(C)
{  
    chiffre_affaire = C.chiffre_affaire;
    cout <<"Constructuer FILS de recopier"<<endl;
}
Commercial::~Commercial()
{
}
Commercial& Commercial::operator=(const Commercial& C)
{
    Employe::operator=(C);
    chiffre_affaire = C.chiffre_affaire;
    return *this;
}
double Commercial::calculer_base_salaire()const
{
    return Commercial::BASE+chiffre_affaire*PART;
}
void Commercial::afficher() const
{
    Employe::afficher();
    cout <<"profession est : Commercial"<<endl;
}