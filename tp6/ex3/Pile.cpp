#include <iostream>
#include <string.h>
using namespace std;
#include "Pile.h"

Pile::Pile(int t){
    dim = t;
    adr = new int[dim];
    taille = 0;

    cout << "Constructuer appeler!"<<endl;
}
Pile::~Pile(){
    delete[]adr;
    cout << "destructuer appeler!"<<endl;
}

void Pile::empile(int x){
    if(!pleine()){
        adr[taille] = x;
        taille++;
    }else{
        cout <<"pile est plein!"<<endl;
    }
}
void Pile::depile(){
    if(this->vide()){
    cout << "Sommet de la pile est : " << adr[taille - 1] <<endl;
    taille--;
    }
}

int Pile::donnetaille() const{
    return taille;
}
bool Pile::pleine() const{
    return taille==dim ? true : false;
}
bool Pile::vide() const{
    return taille == 0 ? true : false;
}
void Pile::Affichp() const{
    cout << "Pile contient : "<<endl;
    for(int i=0;i< taille;i++){
        cout << adr[i]<<"\t";
    }
    cout <<endl;
}