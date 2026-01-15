#include "ChaineF.h"
#include <iostream>
#include <stdlib.h>

using namespace std;

ChaineF::ChaineF(){
    Type=false;
    Val=0;
}
ChaineF::ChaineF(const char* ch):Chaine(ch){
    Type=false;
    Val=0;
}
ChaineF::ChaineF(const ChaineF& ch) : Chaine(ch)
{
    Type = ch.Type;
    Val  = ch.Val;
    cout << "**** constructeur de copie classe fille ****" << endl;
}

ChaineF::~ChaineF(){};
ChaineF& ChaineF::operator=(const ChaineF& v)
{
    Chaine::operator=(v);
    Type=v.Type;
    Val = v.Val;
    cout <<"****operatir d'affectation classe fille******"<<endl;
    return *this;
}
void ChaineF::affiche()const{
    Chaine::affiche();
    cout <<"Type="<<Type<<endl;
    cout <<"Val="<<Val<<endl;
}
void ChaineF::calcul()
{
    float x;
    x=atof(text);
    if(x!=0){
        Type=true;
        Val=x;
    }
}