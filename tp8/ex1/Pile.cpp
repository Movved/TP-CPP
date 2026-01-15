#include <iostream>
#include "Pile.h"
using namespace std;

Pile::Pile(int t){ //La valeur par défaut doit être dans le .h, pas dans le .cpp
    dim = t;
    taille = 0;
    adr = new int[t];
    cout <<"Constructeur de pile par defaut t=10"<<endl;
}

Pile::Pile(const Pile &p){
    dim = p.dim;
    taille = p.taille;
    adr = new int[taille];
    for (int i=0; i < taille; i++){
        adr[i] = p.adr[i];
    }
    cout <<"Constructeur de recopier"<<endl;
}

Pile::~Pile(){
    delete[]adr;
    cout <<"Destructeur appeler"<<endl;
}

void Pile::empile(const int& x){
    if(taille < dim)
    {
        adr[taille] = x;
        taille++;
        cout <<x<<"ajouter avec succes!"<<endl;
    }
    else cout <<"pile est pleine"<<endl;
}
void Pile::depile(){
    if(taille > 0){
        taille--;
        cout <<"element supprimer"<<endl;
    }
    else cout <<"pile vide"<<endl;
}
int Pile::donnetaille() const{
    return taille;
}

void Pile::Affichp() const{
    cout << "Pile contient : "<<endl;
    for(int i=0;i< taille;i++){
        cout << adr[i]<<"\t";
    }
    cout <<endl;
}

Pile& Pile::operator=(const Pile &p){
    dim = p.dim;
    taille = p.taille;
    delete[]adr;
    adr = new int[dim];
    for(int i=0;i<taille;i++){
        adr[i] = p.adr[i];
    }
    cout <<"------Surcharge = "<<endl;
    return *this;
}
bool Pile::operator==(const Pile &p){
    cout <<"------Surcharge == "<<endl;
    if(dim != p.dim)
        return false;
    if(taille != p.taille)
        return false;
    bool equals=true;
    for(int i=0;i<taille ; i++){
        if(adr[i] != p.adr[i]){
            equals = false; 
            break;
        }
    }
    return equals;
}
Pile&  Pile::operator<(const int& n){
    this->empile(n);
    return *this;
}
Pile& Pile::operator--() {
    if (taille > 0) {
        taille--;
        cout << "Element supprime" << endl;
    } else {
        cout << "Pile vide" << endl;
    }
    return *this;
}

/*
Pile&  operator--(Pile& p){
    if(p.taille > 0){
        p.taille--;
        cout <<"element supprimer"<<endl;
    }
    else cout <<"pile vide"<<endl;
    return p;
}
    */

int& Pile::operator[] (int n){
    return adr[n];
}

Pile& operator+(Pile& P, const int& x){
    static Pile res= P; // pour copier meme taille et dim et ps appeler constructuer par defaut
    for(int i=0;i < P.taille ; i++){
        res.adr[i] += x;
    }
    return res;
}

istream& operator>> (istream& istr,Pile& p){
	cout <<"Entrer dimention de la pile : "<<endl;
    istr >> p.dim;
    cout <<"Entrer taille de la pile : "<<endl;
    istr >> p.taille;
    
	for(int i = 0; i<p.donnetaille() ;i++  ){
        cout << "pile["<<i<<"]"<<" : "<<endl;
        istr >> p.adr[i];
    }
	cout <<"---------Surharge >>"<<endl;
	return istr;
}
ostream& operator<< (ostream& ostr,Pile& p){
	ostr <<"\n dim  : "<< p.dim <<"\n taille "<< p.taille <<endl;
    for(int i=0; i < p.taille ; i++ ){
        ostr << "pile["<<i<<"]"<<" : "<<p.adr[i]<<endl;
    }
	ostr <<"---------Surharge <<"<<endl;
	return ostr;
}

///////////////
/// x = atof(ch) ;  si =0; sagit d'un reel
//////////////////////////