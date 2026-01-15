
class Employe{
    public:
        Employe();
        Employe(const char*,const char*, const int&, const int& );
        Employe(const Employe&);
        virtual ~Employe();
        Employe& operator=(const Employe&);
        virtual double calculer_base_salaire()const=0;
        virtual void afficher() const ;
        double calculer_salaire() const ;
    private:
        char*  nom;
        char* prenom;
        int age;
        int anciennete ;

};