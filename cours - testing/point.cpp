#include <iostream>
using namespace std;

class  Point{
    private:
	float x,y;
	char Nom;
    public:
    void Saisie();
    void Affiche();
};

int main(){ 
    Point *A,B;
    A = new Point;
    A->Saisie();
    A->Affiche();
	
    B.Saisie();
    B.Affiche();
    
    delete A;
return 0;	
}

void Point::Saisie(){ 
	cout << "entrer les coordonnes x et y puis le nom de votre point : ";
	cin>> x >> this->y >>  this->Nom; //pas necessaire de mentionner this : x == this->x
}
void Point::Affiche(){
	cout <<this->Nom << "(" << this->x << " , "<< this->y << ")" << endl;
}
