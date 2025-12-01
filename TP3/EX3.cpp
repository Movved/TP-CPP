#include <iostream>
using namespace std;

int Somme(const int&);
int main(){
	int k;
return 0;
}
int Somme(const int& K){
	if(K==0){
		return 0;
	}
	else{ return Somme(K-1) + K}
	
}
