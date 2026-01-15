#include <iostream>
#include "Commercial.h"
using namespace std;

int main(){
    Commercial *A,*B;
    A = new Commercial("ray","mir",20,3,1000);
    A->afficher();
    delete A;

    delete B;
    return 0;
}