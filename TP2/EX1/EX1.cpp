#include <iostream>
using namespace std;
int main(){
	int N,M,*PA, *PB;
	cout << "taille de tableau A : ";
	cin >> N;
	cout << "taille de tableau B : ";
	cin >> M;
	int *B = new int[M];
	int *A = new int[N+M];
	cout << "remplissage de tableau A :"<<endl;
	for(PA = A; PA<A+N ; PA++){
		cin >> *PA;
	}
	cout << "remplissage de tableau B :"<<endl;
	for(PB = B; PB < B + M ; PB++){
		cin >> *PB;
	}
	
	for(PA = A+N,PB=B; PB < B + M ; PA++, PB++){
		*PA = *PB;
	}
	cout << "affichage ---------------------------------:: :"<<endl;
	for(PA = A; PA< A + M+N ; PA++){
		cout << *PA << "\t";
	}
	
	delete [] A;
	delete [] B;
	
	
	
return 0;	
}
