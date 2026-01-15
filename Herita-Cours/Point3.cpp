#include "Point3.h"
#include <iostream>
#include <string.h>
using namespace std;

Point3::Point3(){
	z=0.0;
	cout<<"const --fille-- par defaut"<<endl;
}
Point3::~Point3(){
	cout<<"destructed --fils-- success.."<<endl;
}
Point3::Point3(const float x_, const float y_, const char* Nom_, const float z_) : Point(x_,y_,Nom_){
	z=z_;
	cout <<"constructeur --fils-- avec parametres"<<endl;
}
Point3::Point3(const Point3& P) : Point(P) {
	z=P.z;
	cout<<"Constructuer --fils-- de recopier "<<endl;
}

Point3& Point3::operator= (const Point3& p){
	Point::operator=(p);
	z=p.z;
	cout<<"operator= --fille-- "<<endl;
	return *this;
}
