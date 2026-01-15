#include <iostream>
using namespace std;


class  Point{
    public:
		//void Saisie();
		Point();
		//surchargons les constructeurs
		Point(float,float,const char*); //constructeur avec parametres
		//Constructeur de recopier !!
		Point(const Point&); //#NDAK YKON PASSAGE PAR VALEUR OBJ  sino il va appeler constructeur de recpier recursivement
		//void Affiche() const;
		void Affiche() const{
			cout <<this->Nom << "(" << this->x << " , "<< this->y << ")" << endl;
		}
		static void AffichNbpt();
		//Point symetrique();
		//Point& symetrique();
		Point* symetrique();
		
		bool Compare(Point);
		//Destructeur . on libere l'espace alloue des attibuts d'un objet. avant delete de l'objet
		//un Destructeur n'a pas des parametres ! une seule par classe especially if we have dynamic ressources pas comme constructeur car il
			// y a une seule facon de liberer mais ocnstructuer l'initialisation a infiite de cas 
		
		Point& operator= (const Point&); //dans cette classe cpp peut avoir des problems dans la classe dans l affectation des *char Nom
		Point& operator+ (const Point&);
		Point& operator* (const float&); //qui fait l'appel appler l'objet implicite voir cahier // D*3 works but 3*D doesnt work since 3 is a primitive type and not an object
		friend Point& operator* (const float&,const Point&);
		friend istream& operator>> ( istream&,Point&); //retourne un flux iostream
		friend ostream& operator<< (ostream&,Point&);
				~Point();
	
	protected:
		float x,y; //3 attributs de classe et le creer pendant la compilation
		char *Nom;
		static int Nbpt; //attribut de classee n'est pas creer ici mais ici seuelemt declarer. car il est creer pendant l'execution pas compilation
									// il faut le redeclarer par portee.
};
