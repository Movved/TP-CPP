#include <iostream>
using namespace std;
#include "Banque.h"
#include "compte.h"

void Banque::AffichBanque(){
    for(int i=0; i<NbrCmpt; i++){
        Agence[i].Consulter();
    }
}
void Banque::Add(Compte c){
    Agence[NbrCmpt]=c;
    NbrCmpt++;
}
void Banque::supprime(const int &n){
    int i,j;
    for(i=0;i<NbrCmpt;i++){
        if(Agence[i].NumCpt == n)
            break;
    }
    if(i < NbrCmpt){
        for(j=i ; j<NbrCmpt;j++){
            Agence[j] = Agence[j+1];
        }
    }
    else{
            cout <<"compte introuvable"<<endl;
        }
}