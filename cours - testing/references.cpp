#include <iostream>
using namespace std;

/*=======================
  =						=
  =		REFERENCES		=
  =						=
  =======================
 -> toutes references doit etre initialiser
 -> prend le pricipe d'une image de mirroir
 -> different des ptrs
 -> n'occupe pas d'espace memoire
 -> syntaxe = 
		type &reference = identificateur 
 * */
 //TODO :
 //creer fonction d'echange en utilisant les pts puis les refs :
 
void echange(int, int);
void echange3(int &, int &);

int main(){
	
/*int a = 5;
int &ref = a;
cout << "a = "<< a << endl;
cout << "ref = "<< ref << endl;


cout << "&a = "<< &a << endl;
cout << "&ref = "<< &ref << endl;
ref++;
cout << "a = "<< a << endl;
cout << "ref = "<< ref << endl;

int *p = &a;
(*p)++;
cout << "a = "<< a << endl;
cout << "p = "<< *p << endl;

cout << "&a = "<< &a << endl;
cout << "p = "<< p << endl;  
*/
int a,b;
cout << " ara 2 entiers : ";
cin >> a >>b;
cout << "hado homa a = " << a << " et b = " << b <<endl;
echange(a,b);//parametres effectives (leur valeur est important)
cout << "apres l'echange a = " << a << " et b = " << b <<endl;
cout << " etilisant la deuxieme fct depassage par pts : "<<endl;
cout << "hado homa a = " << a << " et b = " << b <<endl;
echange3(a,b);
cout << "apres l'echange a = " << a << " et b = " << b <<endl;

// int &refa = a, &refb = b; 
return 0;	
}
void echange(int x,int y){ //parametres muets
	int c;
	c=x;
	x=y;
	y=c;
}
void echange2(int *x,int *y){ //parametres muets
	int c;
	c=*x;
	*x=*y;
	*y=c;
}
void echange3(int &refa,int &refb){ //passage par reference : identique a passage par valeur mais different dans le prototype
	
	int c;
	c=refa;
	refa=refb;
	refb=c;
}
void echange4(const int &x,const int &y){ 
	//int c;
	//c=x;
	//x=y;
	//y=c;
}


//const double &dp = d; ??????

/* ===============================
 * =							 =
 * =	Les 4 types de passage	 =
 * =							 =
 * ===============================
 * 
 
 * I)
 *passage par valeur provoque :---------------
 -> aucune de modification sur les parametres
 -> perte au niveau de la memoire (cause de la creation des copies)
 -> perte de temps 
 
 * II)
 *passage par adresse provoque  :-----------------
 -> toutes modification sera realise
 -> perte au niveau de la memoire (cause de la creation des ptrs)
 -> pas de perte de temps (on n 'a va envoyer)
	
	III)!!!!!!!!!!!!
 * *passage par reference provoque :---------------
 -> toutes modification sera realise
 -> pas de perte au niveau de la memoire
 -> pas de perte de temps 
 -> syntaxe plus simple
 
 * 	IV)!!!!!!!!!!!!
 * *passage par reference constante localement dans la fonction pour proteger les parametres de toute modification :---------------
 -> aucune modification
 -> pas de perte au niveau de la memoire
 -> pas de perte de temps 
 -> syntaxe plus simple
 
* 
* 
 * 
 * 
 * */
