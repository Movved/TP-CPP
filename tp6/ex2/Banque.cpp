#include <iostream>
#include <string.h>
using namespace std;
#include "Banque.h"

Banque::Banque(int NL){
    Nbrlimite = NL;
    Agences = new Compte[NL];
    Nbrcl = 0;
}
Banque::~Banque(){
    delete[]Agences;
}
void Banque::add(Compte C){
    Agences[Nbrcl] = C;
    Nbrcl++;
}
void Banque::supp(const int & numc){
    int i,j;
    for(i=0;i<Nbrcl;i++){
        if(Agences[i].NumCompte()==numc){break;}
        for(j=i ; j<Nbrcl-1 ; j++){
            Agences[j] = Agences[j+1];
        }
    }
}
Compte Banque::getCompte(const int& m) const{
    int i;
    for(i=0;i<Nbrcl;i++){
        if(Agences[i].NumCompte() == m){
            return Agences[i];
        }
    }
    cout <<"Compte introuvable!"<<endl;
    return Compte();
}