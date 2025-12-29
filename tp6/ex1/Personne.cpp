#include <iostream>
using namespace std;
#include "Personne.h"
#include <string.h>


Personne::Personne(){
    nom = new char[20];
    prenom = new char[20];
    strcpy(nom,"mohammed");
    strcpy(prenom,"bellatrach");
    age = 18;
    cout <<"constructeur par defaut"<<endl;
}

Personne::Personne(const char* nom_,const char* prenom_,const int& age_){
    nom = new char[strlen(nom_)+1];
    prenom = new char[strlen(prenom_)+1];
    strcpy(nom,nom_);
    strcpy(prenom,prenom_);
    age = age_;
    cout <<"constructeur avec parametres"<<endl;
}
Personne::~Personne(){
    delete[]nom;
    delete[]prenom;
    cout << "destructeur appeler"<<endl;
}
void Personne::Affiche() const{
    cout <<"nom : "<< nom <<"\n"<<"prenom : "<<prenom<<"\n"<<"age : "<<age<<"\n------------------------------------------"<<endl;
}
