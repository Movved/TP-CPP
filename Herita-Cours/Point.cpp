//fichier de l'imprementation : se fct dans l'execution
//on ajoute ici le

#include "Point.h" //ce qui definie par nous comme les classe sont entre "" pas <>
#include <iostream>
#include <string.h>
using namespace std;

int Point::Nbpt = 0;

/*
void Point::Saisie(){ 
	cout << "entrer les  point : ";
	cin>> x >> y >>  this->Nom; //pas necessaire de mentionner this : x == this->x //appeler par l'objet
    Point::Nbpt++;
}
	

void Point::Affiche(){
	cout <<this->Nom << "(" << this->x << " , "<< this->y << ")" << endl;
 //   cout << "nombre des points = " << Point::Nbpt<<endl; //appeler par le classe
}
*/
void Point::AffichNbpt(){
    cout << "(meth. cls) nombre des points = " << Point::Nbpt<<endl; //appeler par le classe
}
/*
Point Point::symetrique(){
	Point res;
	res.x = - this->x;
	res.y = -y;
	strcpy(res.Nom, Nom);
	return res;
}
	*/

/*Point& Point::symetrique(){
	static	Point res; // on le met static car on peut pas prendre le reference d'un variable locale, il va etre supprimer automatiquement.
	res.x = - this->x;
	res.y = -y;
	strcpy(res.Nom, Nom);
	return res;
}
	*/	
Point* Point::symetrique(){
	Point* res;
	res = new Point;
	res->x = - this->x;
	res->y = -y;
	strcpy(res->Nom, Nom);
	return res;
}


Point::Point(){
	cout << this <<endl; // pour bien verifier que le constructeur est appeler apres la creation, il ne creer pas mais il initialize

	x=0.0; y=0.0;
	Nom = new char[20];

	strcpy(Nom, "AAAAAAAAA");
	Nbpt ++;
	cout << "Constructeur --MERE-- Par Defaut !"<<endl;;
}
Point::Point(float x_, float y_,const char *Nom_){ //c'est mieux de changer ici nom des parametres et de ne fait pas thix.x = x; car en c++ ils sont identiques
	x = x_;
	y= y_;
	Nom = new char[strlen(Nom_) + 1]; //si Nom_ = AAA donc on ajoute 1 car la zone memoire va avoir : A A A \0 

	strcpy(Nom, Nom_);
	cout << "constructeur --MERE-- avec parametres"<<endl;
}

Point::~Point(){
	delete [] Nom;
	cout << "destructed --MERE-- successefully"<<endl;;
}
Point& Point::operator=(const Point& P){
	x=P.x; y=P.y; //pour Nom de C il est deja alloue mais on ne sait pas s'il est suffisant alors on va le nettoyer et reallouer
	delete[]Nom;
	Nom = new char[strlen(P.Nom)+1];
	strcpy(Nom,P.Nom);
	cout <<"Operateur affectation"<<endl;
	return *this;
}
Point::Point(const Point& R){
	x=R.x;y=R.y;
	Nom = new char[strlen(R.Nom)+1];
	strcpy(Nom,R.Nom);
	cout <<"Constructeur --Mere-- de recopier !"<<endl;
}