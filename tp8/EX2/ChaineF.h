#include "Chaine.h"
class ChaineF : public Chaine
{
    public :
        ChaineF();
        ChaineF(const char*);
        ~ChaineF();
        ChaineF(const ChaineF&);
        ChaineF& operator=(const ChaineF&);
        void affiche() const;
        void calcul();
    private:
        bool Type;
        float Val;
};