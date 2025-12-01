#include <iostream>
using namespace std;

int A(const int&,const int &);
int main(){
int a = 3, b=15;
	cout << A(a,b);
return 0;
}

// 4,2 donne segmentation falut because recursive stores in the pile but the pile stores local values and it is really small

int A(const int&m,const int &n){
	if(m==0 && n>0){
		return n+1;
	}
	else if(m>0 && n==0){
		return A(m-1,1);
	}else return A(m-1,A(m,n-1));		
			
}


