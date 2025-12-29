class Vecteur3d
{
private:
    float x,y,z;
public:

//________________________________________________________________________________________________________---

//PAR SURCHARGE
/*
    Vecteur3d(){
        x=0;
        y=0;
        z=0;
    }
    Vecteur3d(const float& x_,const float& y_,const float& z_){
        x = x_;
        y = y_;
        z = z_;
    }
*/

/*
    //EN UTILISANT seul constructeur en ligne:: 

    Vecteur3d(const float& x_ = 0,const float& y_ = 0,const float& z_ = 0){
        x = x_;
        y = y_;
        z = z_;
    }
*/
//________________________________________________________________________________________________________---
    /*bool coincide(Vecteur3d, Vecteur3d) const;
    bool coincide(Vecteur3d*, Vecteur3d*) const;
    */

    /*
    //En utilisant un seul constructeur :::
    */
    
    void AffichVec() const;
    Vecteur3d(const float& = 0.0,const float& = 0.0,const float& = 0.0);
    bool coincide(const Vecteur3d&, const Vecteur3d&) const;
    bool compare(const Vecteur3d&) const;
    Vecteur3d* Vect_Oppose() const;
    //Vecteur3d* Vect_Oppose() const;
    Vecteur3d&Vect_OpposeRef() const;
    Vecteur3d& norm_max( Vecteur3d*);
    Vecteur3d* norm_maxPR( Vecteur3d&);
    
};

