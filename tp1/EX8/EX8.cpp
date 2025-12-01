#include <iostream>
using namespace std;
int main()
{
	
	int N;
	do{
	cout << "entrer dimesion de votre tableau <50 : ";
	cin >> N;
	}while(N>=50);
	int *T=new int[N];
	//lire les elemeents de tableau
	for(int i=0;i<N;i++){
		cout << "T["<< i <<"] : ";
		cin >> T[i];
	}
	//affichage 
	for(int i=0;i<N;i++){
		cout << T[i]<< "\t";
	}
	
	//inverser le tableau:
	int tmp;
	for(int i=0;i<N/2;i++){
		tmp = T[N-i-1];
		T[N-i-1]=T[i];
		T[i]=tmp;
	}
	cout << "\ninversement de tableau :"<<endl;
	for(int i=0;i<N;i++){
		cout << T[i]<< "\t";
	}
	//methode 2:
	
	for(int i=0, int j=N-1; i<j ; i++,j--){
		tmp = T[i];
		T[i]=T[j];
		T[j]=tmp;
	}
	int TPOS[N],pos=0,TNEG[N],neg=0;
	
	for(int i=0;i<N;i++){
		if(T[i] >= 0)
		{TPOS[pos++]=T[i];}
		else
		{TNEG[neg++]=T[i];}
	}
	//afficher tab positif et negatif :
	if(pos > 0){
	cout << "\ntableau positif :"<<endl;
	for(int i=0;i<pos;i++){
		cout<<TPOS[i]<< "\t";
	 }
	 cout << endl;
	}
	if(neg > 0){
	cout << "tableau negatif :"<<endl;
	for(int i=0;i<neg;i++){
		cout<<TNEG[i]<< "\t";
	 }
	}
	//free the space :
	
	delete []T ;
	
return 0;	
}
