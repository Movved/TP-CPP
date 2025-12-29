
class Personne{
    public :
    Personne();
    Personne(const char*,const char*, const int&); ///////// / DIMA ZID CONST M#A CHAR*********
    ~Personne();
    void Affiche() const;

    private :
        char* nom;
        char* prenom;
        int age;
};