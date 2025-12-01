#include<iostream>
#include <string.h>
#include <wine/msvcrt/string.h>
using namespace std;

struct date
{
    int jour;
    char mois[20];
    int anne;

};

void DemandeDate ( date &) ;
void AfficheDate ( const date &) ;
int NumeroMois(date &);
int NumeroMois(const char*) ;
int CompareDate (const date & ,const date & ) ;
int main()
{
    date M;
    //M.anne = 2001;
    //M.jour = 11;
    //strcpy(M.mois,"septembre");
    DemandeDate(M);
    AfficheDate(M);
    cout << "le mois de "<<M.mois << " est numero : "<<NumeroMois(M.mois);

  return 0;  
} 
void DemandeDate ( date &M){
    cout << "le jour : "; cin >> M.jour;
    do{
    cout << "le mois : "; cin >> M.mois;
    }while(NumeroMois(M.mois) == -1);
    cout << "l'anne : "; cin >> M.anne;
}

void AfficheDate ( const date &M){
    cout << "la date est : "<<M.jour <<" "<<M.mois<< " "<<M.anne <<endl;
}

// switch can only accept integers !? was it always ?
/*
int NumeroMois(const char* momois) {
    if(strcmp(momois,"janvier")==0) return 1;
    else if( strcmp(momois,"fevrier")==0) return 2;
    else if( strcmp(momois,"mars")==0) return 3;
    else if( strcmp(momois,"avril")==0) return 4;
    else if( strcmp(momois,"mai")==0) return 5;
    else if( strcmp(momois,"juin")==0) return 6;
    else if( strcmp(momois,"juillet")==0) return 7;
    else if( strcmp(momois,"aout")==0) return 8;
    else if( strcmp(momois,"septembre")==0) return 9;
    else if( strcmp(momois,"octobre")==0) return 10;
    else if( strcmp(momois,"novembre")==0) return 11;
    else if( strcmp(momois,"decembre")==0) return 12;
    else return -1;

}
*/
const char* mois[]={
    "janvier"
    ,"fevrier"
    ,"mars"
    ,"avril"
    ,"mai"
    ,"juin"
    ,"juillet"
    ,"aout"
    ,"septembre"
    ,"octobre"
    ,"novembre"
    ,"decembre"

};

int NumeroMois(const char* momois) {
    for(int i=0;i<12;i++){
    if(stricmp(momois,mois[i])==0) //STRCMP VS STRICMP
    return i+1;
    }
    return -1;
}

int CompareDate (const date &d1 ,const date &d2 ) {
    int m1 = NumeroMois(d1.mois);
    int m2 = NumeroMois(d2.mois);
    if(d1.anne > d2.anne) return -1;
    if(d1.anne < d2.anne) return 1;

    if(m1 > m2) return -1;
    if( m1 < m2) return 1;
    
    if(d1.jour > d2.jour) return -1;
    if(d1.jour < d2.jour) return 1;
    else return 0;
}