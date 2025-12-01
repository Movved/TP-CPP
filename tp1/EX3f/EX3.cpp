#include <iostream>
using namespace std;
int main(){
int n; long long nf=1;
cout << "saisir le nombre n :";
cin >> n;

if(n < 2 ) {
cout << n << " factorielle egal a : " << 1;
return 0;	
	}

for(int i=1 ; i<=n ; i++){
	nf = nf*i;
	}

/*
int i = 2;
do{
	nf = nf*i;
	i++;
}while(i<n);
*/
cout << n << " factorielle egal a : " << nf;

/*
 le plus grand int n pour calculer n! :
 int a 4 octets : 16 bits : 2^8 - 1 ;
 n! = 2^8 - 1; 
 => n = ?;
  */
 int P=1;
 for(int i=0;i<31;i++){
	 P=P*2;
}
P=P-1;
	cout << "hahya la valeur de P : "<<P;
return 0;
}
