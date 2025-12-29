#include <iostream>
using namespace std;
#include "Compte.h"

int main(){
    Compte A;
    Compte B("rayane",1200);
    Compte* C;
    A.Consulter();
    B.Consulter();
    C = new Compte();
    C->Consulter();
    delete C;

    return 0;
}