#include <iostream>
using namespace std;

void LIRE_TAB(int *, const int&);
void ECRIRE_TAB(int *, const int&);
int SOMME_TAB(int *, const int&);
int MIN_TAB(int *, const int&);
int POSMIN_TAB(int *, const int&);
int* AD_MIN(int *, const int&); //adresse de min avec les pointeurs seulement 

int main(){
	
	
	
	
return 0;
}
void LIRE_TAB(int *TAB, const int& N){
		for(int i=0;i<N;i++)
		{
			cout << "tab[" << i+1 << "] : " ;
			cin >> TAB[i];
		}
}
void ECRIRE_TAB(int *TAB, const int& N){
		cout << "affichafe de tableau : \n" ;
		for(int i=0;i<N;i++)
		{
			cout << TAB[i] << "\t" ;
		}
}
int SOMME_TAB(int *TAB, const int& N){
		int S=0;
		for(int i=0;i<N;i++)
		{
			S+=TAB[i];
		}
		return S;
}
int MIN_TAB(int *TAB, const int& N){
		int min = TAB[0];
		for(int i=1;i<N;i++){
			if(min > T[i]){
				min = T[i];
			}
		}
		return min;
}
int MAX_TAB(int *TAB, const int& N){
		int MAX = TAB[0];
		for(int i=1;i<N;i++){
			if(MAX > T[i]){
				MAX = T[i];
			}
		}
		return MAX;
}
int* AD_MIN (int *TAB, const int& N){
		
		int min = TAB[0];
		for(int i=1;i<N;i++){
			if(min > T[i]){
				min = T[i];
			}
		}
		return &min; // would it work ???????????????????????
}


2
