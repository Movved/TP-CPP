//fichier de l'implementation : se fct dans l'execution
//on ajoute ici le

#include "Point.h" //ce qui definie par nous comme les classe sont entre "" pas <>
#include <iostream>
#include <string.h>
using namespace std;

int Point::Nbpt = 0;


void Point::AffichNbpt(){
    cout << "(meth. cls) nombre des points = " << Point::Nbpt<<endl; //appeler par le classe
}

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
	cout << "Constructeur Par Defaut !"<<endl;;
}
Point::Point(float x_, float y_,const char *Nom_){ //c'est mieux de changer ici nom des parametres et de ne fait pas thix.x = x; car en c++ ils sont identiques
	x = x_;
	y= y_;
	Nom = new char[strlen(Nom_) + 1]; //si Nom_ = AAA donc on ajoute 1 car la zone memoire va avoir : A A A \0 

	strcpy(Nom, Nom_);
	cout << "constructeur avec parametres";
}
bool Point::Compare(Point V){
	if(strcmp(Nom, V.Nom)==0 && x==V.x && y==V.y){
		return true;
	}else{
		return false;
	}
}

Point::Point(const Point& R){
	x=R.x;y=R.y;
	Nom = new char[strlen(R.Nom)+1];
	strcpy(Nom,R.Nom);
	cout <<"Constructeur de recopier !"<<endl;
}

Point& Point::operator=(const Point& P){
	x=P.x; y=P.y; //pour Nom de C il est deja alloue mais on ne sait pas s'il est suffisant alors on va le nettoyer et reallouer
	delete[]Nom;
	Nom = new char[strlen(P.Nom)+1];
	strcpy(Nom,P.Nom);
	cout <<"Operateur affectation"<<endl;
	return *this;
}
Point& Point::operator+(const Point& P){
	static Point res;
	res.x = x + P.x;
	res.y = y + P.y;
	delete[]res.Nom;
	res.Nom = new char[strlen(P.Nom)+strlen(Nom)+1];
	strcpy(res.Nom, Nom);
	strcat(res.Nom, P.Nom);

	cout <<"OPERATEUR D*ADDITION DES POINTS"<<endl;

	return res;
}

Point& Point::operator* (const float& h){
	static Point res;
	res.x = x*h;
	res.y = y*h;
	cout << " Surcharge * methode "<<endl;
	return res;
}
Point& operator* (const float& h,const Point& A){ //////////// ATTENTIONØ seul les methodes qui ont le droit d'acces dans l'encapsulation 
																					////////// PAS les fonctions. il faut faire une exceptions (LES FONCTIONS AMIS)
																					///////// fonction ami : prototype d'une fct utiliser lors des problemes de Cummutativity 
																					////////                          pour donner la permission et casser l'encapsulation
	static Point res;
	res.x = h*A.x;
	res.y = h*A.y;
	cout << " Surcharge * methode ameliorer fct ami!  "<<endl;
	return res;
}

istream& operator>> (istream& istr,Point& p){
	cout <<"---------Entrer x, y et le nom du point---------"<<endl;
	istr >> p.x >> p.y >>p.Nom;
	cout <<"---------Surharge >>---------"<<endl;
	return istr;
}
ostream& operator<< (ostream& ostr,Point& p){
	cout <<"---------Entrer x, y et le nom du point---------"<<endl;
	ostr <<"\nhahya le point : "<< p.x <<" "<< p.y <<" "<<p.Nom<<endl; //3LACH LPROF DAR ostr>>
	cout <<"---------Surharge <<"<<endl;
	return ostr;
}
Point::~Point(){
	delete [] Nom;
	cout << "destructed successefully"<<endl;;
}