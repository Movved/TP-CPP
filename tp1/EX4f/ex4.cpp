#include <iostream>
#include <iomanip>
using namespace std;
int main(){
	int n;
	double U=1;
	cout << "saisir le nombre d'iteration :";
	cin >> n; 
	for(int i=0;i<n;i++){
		U=(U+2/U)/2;
		cout << setprecision(20)<< U << endl;
	}
	cout << "voici resultat : " << setprecision(20)<< U;
return 0;	
}
