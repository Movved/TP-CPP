#include <iostream>
using namespace std;

int main(){
/*int n=0;
cout << "entrer taille de tableau : "	;
cin >> n;
float *TR = new float[n];
//remplissage des tableu d reels
for(int i=0;i<n;i++){
	cout << "reel [" << i+1 << "] : " ;
	cin >> TR[i];
}
cout << "voila le tableau :\n";
for(int i=0;i<n;i++){
	cout << TR[i] << "\t";
	}
//trier le tableau :
for(int i=0;i<n;i++){
	for(int j=i+1;j<n;j++){
			if(TR[i] < TR[j]){
				float tmp = TR[i];
				TR[i]=TR[j];
				TR[j]=tmp;
			}
		}
}
//affichage :
cout << "voila le tableau :\n";
for(int i=0;i<n;i++){
	cout << TR[i] << "\t";
	}*/
//tab_mots : 
/*
int nb_mots = 0;
cout << "combien de mots : ";
cin >> nb_mots;
string *A = new string[nb_mots];
//remplissage des mots:
for (int i=0;i<nb_mots;i++){
	cout << "mots n^" << i << " : ";
	cin >> A[i];
	if(A[i] < a || A[i] > z){
		A[i]=A[i]-32;
		}
}
//affichage des mots
for (int i=0;i<nb_mots;i++){
	cout << A[i] << "\t";
}
cout << endl;
//trie les mots :
for(int i=0;i<nb_mots;i++){
	for(int j=i+1;j<nb_mots;j++){
			if(A[i] < A[j]){
				string tmp = A[i];
				A[i]=A[j];
				A[j]=tmp;
			}
		}
}
for (int i=0;i<nb_mots;i++){
	cout << A[i] << "\t";
}
*/

char **Ti;
int nb_mots = 0;
cout << "combien de mots : ";
cin >> nb_mots;
T = new char*[nb_mots];
cout << "saisi de tableau : ";

for (int i=0;i<nb_mots;i++){
	cout << A[i] << "\t";
}
	
return 0;
}

