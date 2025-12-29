#include <iostream>
#include <string.h>
using namespace std;
#include "Pile.h"

int main(){
    Pile P1, *P2;
    cout << "taille de la pile est : "<< P1.donnetaille() <<endl;

    P1.empile(18);
    P1.empile(20);
    P1.empile(100);

    cout << "taille de la pile est : "<< P1.donnetaille() <<endl;
    P1.depile();

    return 0;
}