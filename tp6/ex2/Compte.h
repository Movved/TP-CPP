class Compte{
    private :
        char* Nom;
        int num;
        float solde;
        static int N;
    public :
        Compte();
        Compte(const char*,const float&);
        ~Compte();
        void Consulter() const;
        void retrait(const float&);
        void depot(const float& s){
            solde += s;
        }
        int NumCompte() const{
            return num;
        }
};