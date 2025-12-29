#include <iostream>
using namespace std;
#include<string.h>
#include "Strmed.h"

//operateur de recopier ? surcharge des operateur ?

Strmed::Strmed()
{
    taille = 20;
    str = new char[taille];
    strcpy(str,"0");
    cout <<"destructeur par defaut!"<<endl;
}
Strmed::Strmed(const char* txt)
{
    taille = strlen(txt);
    str = new char[taille+1];
    strcpy(str,txt);
    cout <<"destructeur avec parametres!"<<endl;
}
Strmed::~Strmed()
{
    delete[]str;
    cout <<"destructeur appeler!"<<endl;
}
void Strmed::AffichStr() const{
    for (int i = 0; i < taille; i++)
    {
        cout << str[i];
    }
    cout << endl;
}

int Strmed::lenStr()const{
    return sizeof(str)/sizeof(char);
}
void Strmed::addChar(const char m, const int x){
    if(x==lenStr()){
        str[x]=m;
        cout <<"added to last!"<<endl;
        taille++;
    }
    else if(x < lenStr()){
        for(int i=x;i<lenStr()-1;i++)
            str[x] = str[x+1];
        str[x]=m;
        cout <<"added to middle!"<<endl;
        taille++;
    }
    else if(x > lenStr()){
        cout << "attention vous avez depasser la taille maximale de string";
    }
}