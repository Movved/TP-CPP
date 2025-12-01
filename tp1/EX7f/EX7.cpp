#include <iostream>
using namespace std;
int main()
{
	int a,b;
	char x;
	cout << "entrer les operandes a et b : ";
	cin >> a >>b;
	cout << "entrer l'operateur : ";
	cin >> x;
	switch(x){
	case '+' : cout << a << x << b <<" = " << a+b;
	break;
	case '-' : cout << a << x << b <<" = " << a-b;
	break;
	case '*' : cout << a << x << b <<" = " << a*b;
	break;
	case '/' : 
	if(b != 0)
	{cout << a << x << b <<" = " << a+b;}
	else{cout << "impossible diviser par 0";}
	break;
	default : cout << "entrer un operateur correcte !";
	}
	
return 0;	
}
	
