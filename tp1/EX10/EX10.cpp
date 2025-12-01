#include <iostream>
using namespace std;
int main()
{
	/*Écrivez un programme qui détermine la plus grande et la plus petite valeur dans un tableau
	d'entiers T. Affichez ensuite la valeur et la position du max et du min*/
	int N;
	cout << "quelle est la taille du tableau  : ";
	cin >> N;
	int *T = new int[N];
	//remplir le tableau :
	for (int* P = T; P < T+N; P++){
		cin >> *P;
	}
	//affichage
	for (int* P = T; P < T+N; P++){
		cout << *P << "\t";
	}
	
	int max = *T, min = *T;
	int posmax = 0, posmin = 0;
	
	for(int *P = T; P<T+N; P++){
		if(max < *P){max = *P; posmax = P-T; } //check if it is true !!!!
		if(min > *P){min = *P; posmin = P-T; }
	}
	cout << "minimun du tableau est : "<< min << endl << "le maximum du tableau est : "<< max;
	
	
	
	
	
	delete [] T;
return 0;	
}
	
