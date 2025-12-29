#include "Compte.h"
class Banque{
    private:
        int Nbrlimite;
        int Nbrcl;
        Compte* Agences;
    public :
        Banque(int = 2000);
        ~Banque();
    
        void add(Compte);
        // ajoute un compte à la liste des comptes à gérer
        void supp(const int&);
        // supprime le compte dont le numéro est donné par numero Compte ;
        Compte getCompte(const int&) const;
        // retourne le compte dont le numéro est donné par numero
        //Écrire cette classe.
        void AffichAg() const;
};  