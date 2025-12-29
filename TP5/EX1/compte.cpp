#include <iostream>
using namespace std;
#include "compte.h"

void Compte::Initialiser(){
    cout << "Entrer le nom : ";cin >> Nom;
    cout << "Entrer le numero de compte : : ";cin >> NumCpt;
    cout << "Entrer le solde : : ";cin >> Solde;
}
void Compte::Consulter(){
    cout << "le nom : " << Nom<<endl;;
    cout << "le numero de compte : : " << NumCpt<<endl;;
    cout << "le solde : : " << Solde<<endl;;
}
void Compte::Retrait(const float &m){
    if(Solde >= m){
        Solde -= m;
    }else{
        cout << "Retrait impossible" <<endl;
    }
}
/*
void Compte::Depot(const float &m){
    Solde +=m;
    cout << "depot reussi !"<<endl;
}
    */