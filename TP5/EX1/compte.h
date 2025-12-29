#include <iostream>
using namespace std;
class Compte{
    public :
        void Initialiser();
        void Consulter();
        void Retrait(const float &);
        void Depot(const float &m){
            Solde +=m;
            cout << "depot reussi !"<<endl;
        }
    private :
        char Nom[50];
        int NumCpt;
        float Solde;
};

/*
// soit tu met  la bas en ajoutant mot cle inline ou bien directement comme prevu en haut
void Compte::Depot(const float &m){
    Solde +=m;
    cout << "depot reussi !"<<endl;
}
    */