#include<iostream>
#include<cstring>
using namespace std;

struct Etudiant
{
    char nom[20];
    char prenom[20];
    int age;
    int CNE;
};

void creerEtudiant(Etudiant*);
void afficherEtudiant(const Etudiant &);
bool egales(const Etudiant &, const Etudiant &);
void modifieEtudiant(Etudiant&);
void initEtudiants(Etudiant*, const int &);
void AfficherEtudiants(Etudiant*, const int &);
float ageMoyEtudiants(Etudiant* , const int &);
int main()
{
    /*
    Etudiant e1, e2;
    cout << "E2 \n";
    creerEtudiant(&e2);
    cout << "E1 \n";
    creerEtudiant(&e1);
    afficherEtudiant(e1);
    cout << "modification \n";
    modifieEtudiant(e1);
    Etudiant etuArray[3];
    cout << "els deux etudiant sont egaux ?  " << egales(e1,e2) ; 
    */
    Etudiant Ets[5];
    //ou bien
    int N;
    cout <<"entrer nombre des etudiants : ";cin >> N;
    Etudiant *T = new Etudiant[N];
    
    initEtudiants(Ets,5);
    AfficherEtudiants(Ets,5);
    cout << "l'age moyenne de ces etudiants est :  " << ageMoyEtudiants(Ets,5);
    


    
    
    return 0;
}
void creerEtudiant(Etudiant *E1){
    cout << "nom : ";cin>>E1->nom;
    cout << "prenom : ";cin>>E1->prenom;
    cout << "age : ";cin>>E1->age;
    cout << "CNE : ";cin>>E1->CNE;
} 
void afficherEtudiant(const Etudiant &E1){
    //cout << "--------------<Affichage />----------- " << endl;
    cout << "nom : "<< E1.nom << endl;
    cout << "prenom : "<<E1.prenom<< endl;
    cout << "age : "<<E1.age<< endl;
    cout << "CNE : "<<E1.CNE<< endl;
}
bool egales(const Etudiant &E1, const Etudiant &E2){
    return strcmp(E1.nom, E2.nom) == 0 && strcmp(E1.prenom, E2.prenom) == 0 
                && E1.age == E2.age && E1.CNE == E2.CNE ;
}
void modifieEtudiant(Etudiant& E1){
    creerEtudiant(&E1);
}
//void initEtudiants(Etudiant*& A , const int &n) pour n'a pas creer un nouveau poitneur et perdre 4 octets
void initEtudiants(Etudiant* A , const int &n){
    // t9dr tcreer naya tableau dynamique bsh dir f signature Etudiant *&A bach ytmodifia loriginiale w matcreech ptr jdid
    for(int i = 0; i<n ; i++){
        cout<<"etudiant numero : " << i+1 <<endl;
        creerEtudiant(A+i);
    }
}
void AfficherEtudiants(Etudiant* A , const int &n){
    cout << "---- Liste des étudiants ----"<<endl;
    for(int i = 0; i<n ; i++){
        cout << "etudiant num " << i+1 <<endl;
        afficherEtudiant(A[i]);
    }
}
float ageMoyEtudiants(Etudiant* A , const int &n){
    float moy = 0;
    for(int i = 0; i<n ; i++){
        moy += (A+i)->age;
    }
    return moy/n;
}
