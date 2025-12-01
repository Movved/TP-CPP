#include <iostream>
using namespace std;

int puissance(int&, const int&);
int main(){
	int a = 0;
	int b = 10;
	cout << puissance(a,b);
	
	
return 0;
}
int puissance(int& a, const int& b){
	
	//tu peux l'ameliorer pour les puissances negatifs !
	int puiss=1;
	for(int i=0 ; i<b ; i++){
		puiss *=a;
	}	
	return puiss;
	
}
