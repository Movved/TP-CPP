class Strmed
{
private:
    char* str;
    int taille;
public:
    Strmed();
    Strmed(const char*);
    ~Strmed();
    void AffichStr() const;
    int lenStr() const;
    void addChar(const char, const int);
};

