#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	
	/*
	 pour specifier la precision soit 20 soit 2 :
	 #include <iomanip>
	 <<setprecision(n)<<u
	 
	 
	 Programme en utilisant chaine de caraactere pour calculer le factorielle 
	 pour stocker et recuperer par des chaines de caracteres pour donner resultat de mille factorielle
	 comme architecture de python.
	 
	 
	 getchar(); recuperer et vider le buffer ; use it after taking a value of a char so it doesn't take smthng from the buffer by itself;
	 
	 */
	int a,b,c;
	cout << "donner a,b et c de l'equation :" << endl;
	cin >> a >> b >> c;
	int d = b*b - 4*a*c;
	

	
	if(a != 0){
	  if(d > 0){

		cout << " solutions de l'equation sont :"<< (double)(-b+sqrt(d))/2*a << " et " << (double)(-b-sqrt(d))/2*a << endl;
	}
	else{
		if(d<0){
		cout << "l'equation n'admet pas de solution"<< endl;
		}
		else{
		cout << " solution de l'equation est :"<< (double)-b/2*a << endl;
		}
	}
 }else{
	 if(b != 0){
		 cout << " solution de l'equation est :"<< (double)-c/b << endl;
		 }
	 else{
		 if(c != 0){
			 cout << "l'equation n'admet pas de solution S = ensemble vide "<< endl;
			 }
		 else{
			 cout << "l'equation admet toutes les solutions S = R "<< endl;
			 }
		 }
	 }		
return 0;	
}
