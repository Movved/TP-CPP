#include <iostream>
using namespace std;
int main(){
	int N,M;
	int i,j;
	cout << "entrer dimension de votre matrice (N,M)";
	cin >> N >> M;
	//creation de la matrice :
	int **A = new *int[N];
	for(i=0;i<N;i++){
		A[i]= new int[M];
	}
	//remplissage de la matrice:
	for(i=0;i<N;i++){
		for(j=0;j<M;j++){
			cout << *(*(A+i)+j);
		}
	//??????????????????????????????????????????????????? comment savoir l'indice from les pointeurs ?
	}
	//affichage de la matrice:
	for(i=0;i<N;i++){
		for(j=0;j<M;j++){
			cout << *(*(A+i)+j);
		}
		cout << endl;
	}
return 0;	
}
