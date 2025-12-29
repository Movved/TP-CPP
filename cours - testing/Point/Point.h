#include <iostream>
using namespace std;


class  Point{
    public:
		//void Saisie();
		Point();
		//surchargons les constructeurs
		Point(float,float,const char*); //constructeur avec parametres
		
		//void Affiche() const;
		void Affiche() const{
			cout <<this->Nom << "(" << this->x << " , "<< this->y << ")" << endl;
		}
		static void AffichNbpt();
		//Point symetrique();
		//Point& symetrique();
		Point* symetrique();
		
		
		//Destructeur . on libere l'espace alloue des attibuts d'un objet. avant delete de l'objet
		//un Destructeur n'a pas des parametres ! une seule par classe especially if we have dynamic ressources pas comme constructeur car il
			// y a une seule facon de liberer mais ocnstructuer l'initialisation a infiite de cas 
		~Point();
	
	private:
		float x,y; //3 attributs de classe et le creer pendant la compilation
		char *Nom;
		static int Nbpt; //attribut de classee n'est pas creer ici mais ici seuelemt declarer. car il est creer pendant l'execution pas compilation
									// il faut le redeclarer par portee.
};
