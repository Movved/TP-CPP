#include "Point.h"
#include <iostream>
using namespace std;


int main(){ 
    
    Point A(1,2,"a"),*B; //A fait appel de constructeru mais pas B
    cout <<"***********************************"<<endl;
    
    //A.Saisie();
    A.Affiche();
    Point::AffichNbpt();
    B = new Point(6,7,"b"); //l'aapel de constructeru se fait ici
    cout <<"***********************************"<<endl;
    //B->Saisie();
    B->Affiche();
	Point::AffichNbpt();
    
    
    
    delete B;
    A.Affiche();
return 0;	
}

/*
=================
=                                     =
=       CONSTRUCTEUR       =
=                                      =
==================
definition : 
c'est une methode particuliere.
son nom est le nom de la classe.
n'a pas de type de retour
son role est pendant la creation de l'objet : (le constructeur ne creer pas l'objet mais c'est la declaration ou new)
    -> 1 ) Donne aux attributs ce qu'ils souhaite (espace memoire, valeurs etc) // preparation des ressources necessaires des attributs
    constructeurs par defaut de la machine ne prepare pas les ressources. c'est le programmeur qui prepare au niveau de constructeur
    -> 2 ) Initialiser les attributs de l'obbjets
= CONSTRUCTEUR  Par defaut : n'a pas de parametre
*/