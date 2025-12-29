#include "compte.h"
class Banque{
    public :
        void Init(){NbrCmpt = 0;};
        void AffichBanque();
        void Add(Compte);
        void supprime(const int&);
        Compte getCompte(const int &);
    private :
    Compte Agence[2000];
    int NbrCmpt;
};