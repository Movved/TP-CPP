#include "Point.h"
#include <iostream>
#include <string.h>
using namespace std;


int main(){ 

    /*
    =====================================================
    =                                                                                                                         =                                               
    =            Constructeur de Recopier, VS operateur d'affectation                     =
    =                                                                                                                          =
    =====================================================
    Quand constructuer de recopier est appeler ?

    
    */

    
    Point A(1,2,"a"),*B; //A fait appel de constructeru mais pas B
    Point C(A); //ou bien Point C = A;
    Point D(1,3,"d"); //constructeur avec parametre
    cout <<"***********************************"<<endl;
    
    //A.Saisie();
    A.Affiche();
    A.symetrique()->Affiche();
    Point::AffichNbpt();
    B = new Point(1,2,"a"); //l'appel de constructeur se fait apres ici
    cout <<"***********************************"<<endl;
    //B->Saisie();
    B->Affiche();
	Point::AffichNbpt();
    
    
    
    //delete B;//l'appel de destructeur se fait avant ici
    A.Affiche();
    //et A est normal donc a la fin il fait la destruction de ces resources dynamique
    
    
    
    //cout<<strcmp(A.Nom, B->Nom)<<endl;
    if(B->Compare(A)){
        cout <<"Objects egaux"<<endl;
    }else cout <<"Objects non egaux"<<endl;

    C.operator=(D); //affectation eqeuivalent a C=D
    C=D; //ne vas pas ajouter de message de constructuer car il n y a pas d'une creation TOUS SIMPLEMENT C'EST UNE AFFECTATION
    //DONC ON DIt qu'il ya de FACONS DE CLONAGE, en creation (qui appelle le constructeur de recopier) ou apres creation
    C.Affiche();
    A.Affiche();

    //(C+D).Affiche();

    Point E = A*2; // equivalent a A.operator=(2);
    //Point E = 2*A; // ERROR :  ERROR :  ERROR : 
    //apres la fonction ami
    Point F = 10*E; 
    
    F.Affiche();
    cin >> A; 
    cout << A;
    //solution est une fonction ami car on ne commnce pas par l'objet 
    // iostream est une classe  (contient cin, cout etc) cin est un objet iostream
    // <<, >> sont dans std : zone memoire 
delete B;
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

1 - Les templates en C++ (de fonction et/ou de class)
2- Les exceptions en c++
3- Introduction a la class String
4- Introduction a Qt
*/