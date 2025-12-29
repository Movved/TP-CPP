#include "Point.h"
#include <iostream>
using namespace std;


int main(){ 
    
    Point A(1,2,"a"),*B; //A fait appel de constructeru mais pas B
    cout <<"***********************************"<<endl;
    
    //A.Saisie();
    A.Affiche();
    A.symetrique()->Affiche();
    Point::AffichNbpt();
    B = new Point(6,7,"b"); //l'appel de constructeur se fait apres ici
    cout <<"***********************************"<<endl;
    //B->Saisie();
    B->Affiche();
	Point::AffichNbpt();
    
    
    
    delete B;//l'appel de destructeur se fait avant ici
    A.Affiche();
    //et A est normal donc a la fin il fait la destruction de ces resources dynamique
    cout  << "----point C-----" <<endl;
    const Point c; // pq il a accepter nbrpoit static method
    c.Affiche();
return 0;	
}

/*
=================
=                                     ==
=       CONSTRUCTEUR       
=                                      ==
==================
definition : 
c'est une methode particuliere.
son nom est le nom de la classe.
n'a pas de type de retour
son role est pendant la creation de l'objet : (le constructeur ne creer pas l'objet mais c'est la declaration ou new)
    -> 1 ) Donne aux attributs ce qu'ils souhaite (espace memoire, valeurs etc) // preparation des ressources necessaires des attributs
    constructeurs par defaut de la machine ne prepare pas les ressources. il n'est pas utile pour les ressources dynamiques .
    c'est le programmeur qui doit les prepare au niveau de constructeur
    c'est ressources dynamique osnt liberer par un DESTRUCTEUR qui a le nom de la classe. declarer avec un tilda ~Point

    -> 2 ) Initialiser les attributs de l'obbjets
= CONSTRUCTEUR  Par defaut : n'a pas de parametre et n'a pas de type de retour

creation de l'objet = appel de constructeur
*/