#include <iostream>
using namespace std;
#include "math.h"
#include "Vecteur3d.h"

/*
bool Vecteur3d::coincide(Vecteur3d v1, Vecteur3d v2) const{
    return v1.x == v2.x && v1.y == v2.y && v1.z == v2.z;
}
bool Vecteur3d::coincide(Vecteur3d* v1, Vecteur3d* v2) const{
    return v1->x == v2->x && v1->y == v2->y && v1->z == v2->z;
}
    */
   Vecteur3d::Vecteur3d(const float& x_,const float& y_,const float& z_){
    x = x_;
    y = y_;
    z = z_;
}

bool Vecteur3d::coincide(const Vecteur3d& v1, const Vecteur3d& v2) const{
    return v1.x == v2.x && v1.y == v2.y && v1.z == v2.z;
}

//par valeur
/*
Vecteur3d Vecteur3d::Vect_Oppose() const{
    return Vecteur3d(-x,-y,-z);
}
    */



//par adresse
Vecteur3d* Vecteur3d::Vect_Oppose() const{
    return new Vecteur3d(-x,-y,-z);
}

//Par reference:
Vecteur3d& Vecteur3d::Vect_OpposeRef() const{
    static Vecteur3d PR;
    PR.x = -x;
    PR.y = -y;
    PR.z = -z;
    return PR;
}

bool Vecteur3d::compare(const Vecteur3d& v) const{
    return x == v.x && v.y == y && v.z == z;
}

Vecteur3d& Vecteur3d::norm_max(Vecteur3d* V) { //YMKN OBJ CONST NE PEUX PAS ETRE RETOOURNER !!
    int norm1 = sqrt(x*x + y*y + z*z);
    int norm2 = sqrt(V->x*V->x + V->y*V->y + V->z*V->z);
    if(norm1 >= norm2){
        return *this;
    }
    else{
        return *V;
    }
}
Vecteur3d* Vecteur3d::norm_maxPR(Vecteur3d& V) { //YMKN OBJ CONST NE PEUX PAS ETRE RETOOURNER !!
    int norm1 = sqrt(x*x + y*y + z*z);
    int norm2 = sqrt(V.x*V.x + V.y*V.y + V.z*V.z);
    if(norm1 >= norm2){
        return this;
    }
    else{
        return &V;
    }
}
//WHAT ABOUT :
//Vecteur3d& Vecteur3d::norm_maxPR(Vecteur3d& V)
// et const ??
void Vecteur3d::AffichVec() const{
        cout <<"x = "<<x<<endl;
        cout <<"y = "<<y<<endl;
        cout <<"z = "<<z<<endl;
    }