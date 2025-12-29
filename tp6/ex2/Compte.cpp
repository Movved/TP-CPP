#include <iostream>
#include <string.h>
using namespace std;
#include "Compte.h"

int Compte::N = 0;
Compte::Compte(){
    Compte::N++;
    Nom = new char[20];
    strcpy(Nom,"NONAME");
    num =Compte::N;
    solde = 0;
    cout <<"constructeur par defaut!"<<endl;
}
Compte::Compte(const char* Nom_,const float& Solde_){
    Compte::N++;
    Nom = new char[strlen(Nom_)+1];
    strcpy(Nom,Nom_);
    num =Compte::N;
    solde = Solde_;
    cout <<"constructeur avec parametre!"<<endl;
}

Compte::~Compte(){
    delete[]Nom;
}

void Compte::Consulter() const{
    cout <<"nom : "<<Nom<<endl;
    cout <<"num compte : "<<num<<endl;
    cout <<"solde : "<<solde<<endl;
    cout <<"----------------------------------------"<<endl;
}
void Compte::retrait(const float& S){
    if(S<solde){
        solde-=solde;
    }
    else{
        cout <<"impossible de retrait !"<<endl;
    }
}
/*
void Compte::depot(const float& S){
    solde +=S;
}
*/