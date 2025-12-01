#include <iostream>
using namespace std;

int main(){
    char c ;
	
    cout << "Bonjour veuillez saisir un caractere : ";
    cin >> c ;
    if(c >= 'A' && c<='Z' ){
        cout << "voici la lettre en miniscule :";
        c+=('a'-'A');
        cout << c << endl;
    }
    else{
		cerr << "il faut entrer un caractere majiscule !";    
    }
    return 0;
}
