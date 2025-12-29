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



void Point::Saisie(){ 
	cout << "entrer les coordonnes x et y puis le nom de votre point : ";
	cin>> x >> y >>  this->Nom; //pas necessaire de mentionner this : x == this->x
}
void Point::Affiche(){
	cout <<this->Nom << "(" << this->x << " , "<< this->y << ")" << endl;
}
