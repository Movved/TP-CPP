#include <iostream>
using namespace std;
int main(){
int I,V,Q;
cout << "saisir I le nombre d’inscrits :";
cin >> I;
cout << "saisir V le nombre de votants :";
cin >> V;
cout << "saisir Q le nombre minimum de votant :";
cin >> Q;
if(V >= Q){
	float P = 100* (float)V/I; float M=(V/2.0)+1;
	cout << "le nombre minimum de votants pour que le vote soit déclaré valable est atteint " << endl;
	cout << "le pourcentage de votants est :" << P << "%"<< endl << "le nombre de voix pour obtenir la majorité absolue est :" << M;
	}
else{
	cout << "WARNING ! le nombre minimum de votants pour que le vote soit déclaré valable n'est pas atteint ";
	}


return 0;
}
