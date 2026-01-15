#include <iostream>
#include <string.h>
#include "Chaine.h"
using namespace std;


Chaine::Chaine(){
    text = new char[20];
    cout <<"Constructeur sans parametres"<<endl;
}
Chaine::Chaine(const char* txt){
    text = new char[strlen(txt)+1];
    strcpy(text,txt);
    cout <<"Constructeur avec parametres"<<endl;
    /*
        int j=0, i;
        while(ch[j] != '\0') j++;
        adr = new char[j+1];
        for(i=0; i<=j;i++){
        adr[i]=ch[i];
        }
    */
}
Chaine::~Chaine(){
    delete[]text;
    cout <<"Destructeur"<<endl;
}
Chaine::Chaine(const Chaine &ch){
    delete[]text;
    text = new char[strlen(ch.text)+1];
    strcpy(text, ch.text);
    cout <<"Constructeur de recopier"<<endl;
}

bool Chaine::appart(char c){
    for(int i=0;i<taille();i++){
        if(text[i]==c) return true;
    }
    return false;
}
void Chaine::ajout(char c, int x){
    if(x>=0 && x <=taille()){
        for(int i=taille();i>=x;i--){
            text[i+1]=text[i];
        }
        text[x]=c;
    }
}
void Chaine::supp(int x){
    if(x>=0 && x <=taille()){
        for(int i=x;i<=taille();i++){
            text[i]=text[i+1];
        }
    }
}
Chaine& Chaine::inv(){
    static Chaine res;
    for(int i=0;i<taille();i++){
        res.text[i]=text[taille()-1-i];
    }
    res.text[taille()]='\0';
    return res;
}





Chaine& Chaine::operator= (const Chaine& ch){
    delete[]text;
    text = new char[ch.taille()+1]; //u can use strlen
    strcpy(text, ch.text);
    cout <<"----surcharge="<<endl;
    return *this;
}
bool Chaine::operator== (const Chaine& ch){
    //ou bien par la methode classiqur  sans utiliser strcmp (VOIR CORRECTION CAPTURER PAR rayane)
    if(strcmp(text,ch.text) == 0){
        return true;
    }
    else{return false;}
}

Chaine& Chaine::operator+ (const Chaine& ch){
    static Chaine res(text);
    strcat(res.text,ch.text);
    return res;
}
    


Chaine& operator+ (const Chaine& A,const Chaine& B){
    static Chaine res(A.text);
    strcat(res.text,B.text);
    return res;
}
    
Chaine& operator+ (const Chaine& A,const char* txt){
    static Chaine res(A.text);
    strcat(res.text,txt);
    return res;
}
Chaine& Chaine::operator+ (const char* txt){
    static Chaine res(text);
    strcat(res.text,txt);
    return res;
}
char& Chaine::operator[] (const int& n){
    return text[n];
}


istream& operator>> (istream& istr, Chaine& P){
    istr >> P.text;
    return istr;
}
ostream& operator<< (ostream& ostr, Chaine& P){
    ostr << "chaine est : ";
    ostr << P.text;
    return ostr;
}

void Chaine::affiche()const{
    cout << text; // MAKE SURE IS THIS WHAT PROF DID ??????
}
////////////////////////////////////////////////////
//       SEANCE jaia HERITAGE
///////////////////////////////////////////////
