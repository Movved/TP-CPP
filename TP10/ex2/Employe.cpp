#include <iostream>
#include <string.h>
#include "Employe.h"
using namespace std;

Employe::Employe(){
    nom = new char[20];
    prenom = new char[20];
    strcpy(nom,"Enom");
    strcpy(prenom,"Eprenom");
    age = 0;
    anciennete = 0;
    cout <<"constructeur employe -"<<endl;
}
Employe::Employe(const char* nom_,const char* prenom_, const int& age_,const int& anciennete_){
    nom = new char[strlen(nom_)+1];
    prenom = new char[strlen(prenom_)+1];
    strcpy(nom,nom_);
    strcpy(prenom,prenom_);
    age = age_;
    anciennete = anciennete_;
    cout <<"constructeur employe avec parametre -"<<endl;
}
Employe::Employe(const Employe& E){
    
    nom = new char[strlen(E.nom)+1];
    nom = new char[strlen(E.prenom)+1];
    strcpy(nom,E.nom);
    strcpy(prenom,E.prenom);
    age = E.age;
    anciennete = E.anciennete;
    cout <<"constructer de recopier de employe -"<<endl;
}
Employe::~Employe(){
    delete[]nom;
    delete[]prenom;
    cout <<"destructeur employe -"<<endl;
}
Employe& Employe::operator=(const Employe& E){
    delete[]nom;delete[]prenom;
    nom = new char[strlen(E.nom)+1];
    nom = new char[strlen(E.prenom)+1];
    strcpy(nom,E.nom);
    strcpy(prenom,E.prenom);
    age = E.age;
    anciennete = E.anciennete;
    cout <<"opeerateur = de employe -"<<endl;
    return *this;
}
void Employe::afficher() const{ //madirch l afficher const ila knt at3yt lmethode kadir lcalcule
    cout <<"nom : "<<nom<<endl;
    cout <<"prenom:"<<prenom<<endl;
    cout <<"age :"<<age <<endl;
    cout <<"anciennete:"<<anciennete<<endl;
    cout <<"son salaire est :"<<calculer_salaire()<<endl;
}
double Employe::calculer_salaire() const {
    double a = calculer_base_salaire();
    for(int i=0;i<a;i++){
        a+=a*0.1;
    }
    return a;
}
