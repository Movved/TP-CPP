#include <iostream>
using namespace std;

int main(){
	
	int N,S=0,x,i=0;
	float P=1,M;
	do{
	cout << "entrer nombre d'entres :" ;
	cin >> N;
	}while(N<=0);
	
	/*
	for(i=0; i<N;i++){
		cin >> x;
		S+=x;
		P*=x;
	}
	*/
	/*
	
	while(i<N){
		cin >> x;
		S+=x;
		P*=x;
		i++;
	}
	*/
	do{
		cin >> x;
		S+=x;
		P*=x;
		i++;
	}while(i<N);
	
	cout << "la somme est :"  << S << endl;
	M=(float)S/N;
	cout << "la moyenne est :"  << M << endl;
	cout << "le Produit est :"  << P << endl;
	
    return 0;
}
