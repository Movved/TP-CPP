#include <iostream>
using namespace std;
#include "compte.h"
#include "Banque.h"

int main(){
    Compte A, *B;
    A.Initialiser();
    A.Consulter();
    A.Retrait(200);
    A.Consulter();
    A.Depot(1200);
    A.Consulter();
    B = new Compte;
    B->Initialiser();
    B->Consulter();
    B->Retrait(100);
    B->Consulter();
    B->Depot(100);
    B->Consulter();
    Banque C;
    C.Init();
    C.Add(A);
    C.AffichBanque();
    C.Add(*B);
    C.AffichBanque();
    delete B;
    return 0;
}