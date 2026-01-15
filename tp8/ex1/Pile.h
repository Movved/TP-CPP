#include <iostream>
using namespace std;

class Pile
{ 
public :
    Pile(int t = 10); //Constructeur qui construit une pile de dimension t (10 par defaut)
    Pile(const Pile &); //Constructeur par recopie
    ~Pile(); //Destructeur
    void empile(const int&); //empile n en haut de la pile
    void depile(); //depile le sommet de la pile
    int donnetaille() const; //renvoie la taille de la pile
    void Affichp() const;
    Pile & operator=(const Pile &);//surcharge de l’opérateur d’affectation
    bool operator==(const Pile &);//surcharge de l’opérateur ==
    Pile&  operator<(const int &);//surcharge de l’opérateur <
    //friend Pile& operator--(Pile&);//surcharge de l’opérateur --
    Pile& operator--();//surcharge de l’opérateur --
    int& operator[](int n);//surcharge de l’opérateur []
    friend Pile& operator+(Pile&, const int&);
    //////////////////////////////////////////////////////////////////////////////////////////////////////////////
    /// VOUS AVEZ OUBLIER AUTRE METHODE DE + POUR LA CMMUTATIVITE           //
    /////////////////////////////////////////////////////////////////////////////////////////////////////////////
    friend ostream& operator<< (ostream&, Pile&);
    friend istream& operator>> (istream&, Pile&);

private :
    int dim; //nbr max de la pile
    int taille; //nbr d'elements actualle dans la pile
    int *adr;
};