#include <iostream>
using namespace std;


class  Point{
    public:
		//void Saisie();
		Point();
		//surchargons les constructeurs
		Point(float,float,const char*); //constructeur avec parametres
		void Affiche(){
			cout <<this->Nom << "(" << this->x << " , "<< this->y << ")" << endl;
		}
		static void AffichNbpt();
	
	private:
		float x,y; //3 attributs de classe et le creer pendant la compilation
		char *Nom;
		static int Nbpt; //attribut de classee n'est pas creer ici mais ici seuelemt declarer. car il est creer pendant l'execution pas compilation
									// il faut le redeclarer par portee.
};
