#include <iostream>
using namespace std;
#include "Vecteur3d.h"

int main(){
    Vecteur3d v1, v2(1.0,3.4,-2.4),v3(1.0,5.4,-2.4);
    if(v2.coincide(v3,v2)){
        cout <<"v3 et v2 se coincide!"<<endl;
    }
    else{cout <<"v3 et v2 NE se coincide PAS!"<<endl;}
    Vecteur3d* VO;
    VO = v3.Vect_Oppose();
    VO->AffichVec();
    
    cout << v3.norm_max(v2)<<endl;
    return 0;
}