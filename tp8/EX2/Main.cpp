#include <iostream>
#include "ChaineF.h"
using namespace std;

#include <iostream>

using namespace std;

int main()
{
    ChaineF a("je suis la");
    cout << a.taille() << endl;
    a.affiche();

    a.ajout('c', 10);
    cout << a.taille() << endl;
    a.affiche();

    a.supp(10);
    cout << a.taille() << endl;
    a.affiche();

    a.inv().affiche();

    if (a.appart('p') == true)
        cout << "existe" << endl;
    else
        cout << "n'existe pas" << endl;

    ChaineF b = a;
    //b = a.inv();

    if (a == b)
        cout << "egalite" << endl;
    else
        cout << "non egalite" << endl;

    ChaineF c;
    //c = a + b;
    cout << c.taille() << endl;
    c.affiche();

    cout << c[5] << endl;
    cout << a << b << c;

    ChaineF d;
    cout << "entrer la chaine d" << endl;
    cin >> d;
    cout << d;

    Chaine h("dgerget"), g, k("123");
    g = h;
    h.affiche();
   // h.calcul();
    h.affiche();
    k.affiche();

    return 0;
}
