#include "Employe.h"
class Commercial : public Employe
{
private:
    double chiffre_affaire;
    static const double BASE; ///////////////// il faut e redeclarer dans CPP
    static const double PART;
public:
    Commercial();
    Commercial(const char*,const char*, const int&, const int&, const double& );
    Commercial(const Commercial&);
    Commercial& operator=(const Commercial&);
    virtual ~Commercial();
    virtual void afficher() const ;
    virtual double calculer_base_salaire()const;
    
};
