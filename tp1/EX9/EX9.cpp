#include <iostream>
using namespace std;
int main()
{
	int N,*T;
	do{
	cout << "entrer dimesion de votre tableau <50 : ";
	cin >> N;
	}while(N>=50 || N<=0);
	//lire les elemeents de tableau
	
	
	/*----refaire parcours par pointeur----*/
	
	T=new int[N];
	for(int i=0;i<N;i++){
		cout << "T["<< i <<"] : ";
		cin >> T[i];
	}
	//affichage
	 
	for(int *P = T;P<T+N;P++){
		cout << *P << "\t";
	}
	cout << "Quelle occurence tu veux supprimer : ";
	int x;
	cin >> x;
	/* 
	 //complexite o(n**2)
	 //trouver O(n)
	int i=0,j=0;
	while(i<N){
		if(*(T+i) == x ){
		for(j=i;j<N-1;j++){
			T[j]=T[j+1];
		}
		N--;
	    } else{i++;}
	}
	 */
	 /*
	 //complexite On en utilisant deux pointeurs :
	 int* P1; 
	 int* P2 = T;
	 for(P1 = T; P1 < T+N ; P1++ )
	 {
		*P2 = *P1;
		if(*P2 != x)
		{P2++;}
	 }
	 //nouvelle taille de tableau
	 N = P2 - T;
	 
	//affichage :
	for(int *P=T;P<P2;P++){
		cout << *P<< "\t";
	}
	*/
	// en utilisant les indices : chercher les elements differents de X 
	
	//liberer l'espace:
	delete [] T;
return 0;
}
