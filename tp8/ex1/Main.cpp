#include <iostream>
#include "Pile.h"
using namespace std;

int main(){
    Pile A, *B;
    B = new Pile(20);
    A.empile(6);
    A.empile(7);
    A.empile(8);
    A.Affichp();
    
    Pile C = A;
    C.Affichp();
    C< 9;
    C.Affichp();
    //operator--(C);
    --C; //equiv a 
    C.operator--();
    C.Affichp();
    int i=1;
    cin >> C[i];
    cout << C[i]<<endl;
    C.Affichp();
    Pile E;
    cin >> E;
    cout << E;
    

    delete B;
    return 0;
}
