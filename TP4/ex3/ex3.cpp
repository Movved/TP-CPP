#include <iostream>
using namespace std;

struct etudiant
{
    int id;
    char nom[20] ;
    char prenom[20] ;
    char adresse[50];
    int nv;
    char spe[20];
};
void AjoutEtud(etudiant&);
void AjoutEtudiants(etudiant*);
void modEtudiants(etudiant*, const int&);
void supEtudiants(etudiant*, const int &);
bool cherEtudiants(etudiant*, const int &);
void affichEtudiants(etudiant*);
int isInt(string);
int p = 0; //pour suivi le nombre des etudiants
void menu(){
    cout << "=================== Application de gestion des Etudiants ==================="<<endl;
    cout <<"1. Ajouter un étudiant \n2. Modifier un étudiant\n3. Supprimer un étudiant\n4. Chercher un étudiant\n5. Afficher menu\n6. Afficher les etudinats\n0.Quitter\n";
    cout << "=================== =================== =========================="<<endl;
}
int main()
{
    
    int choix;
    int id;
    etudiant E[50]; 
    menu();
    
    do
    {
   
    do{
    cout << "-> entrer votre choix : " ;cin >> choix;
    }while(choix > 6 || choix < 0);

    switch(choix){
        case 1 : 
                    if(p>=50) {cout << "la limite est atteinte !\n"; break;}
                    
                    cout << "etudiant numero "<<p+1 <<endl;
                    id=isInt("Id");
                    if(cherEtudiants(E,id)){
                            cout << "Erreur ! ID deja utilise !\n";
                            break;
                    }
                    E[p].id = id;
                    AjoutEtudiants(E);
        break;
        case 2 :   cout << "id d'etudiant a modifier : " ;
                        cin >> id;
                        if(cherEtudiants(E,id))
                        modEtudiants(E,id);
                        else{cout << "utilisateur introuvable!\n";}
        break;
        case 3 : cout << "id d'etudiant a supprimer : " ;
                    cin >> id;
                    if(!cherEtudiants(E,id)){
                        cout << "etudiant n'existe pas !\n";
                        break;
                    }
                    supEtudiants(E,id);
                    
        break;
        case 4 : cout << "id d'etudiant a chercher : " ; cin>>id;
                    if(cherEtudiants(E,id)){
                        cout << "etudiant existe ...\n";
                    }
                    else{
                        cout << "etudiant n'existe pas !\n";
                    }
        break;
        case 5 : menu(); break;
        case 6 : affichEtudiants(E); break;
    }
    } while (choix != 0);
    
    return 0;
}


void AjoutEtudiants(etudiant *E){
        AjoutEtud(E[p]);
        cout << "Etudiant " << p+1 << " est ajoute  avec succes !\n";
        p++;
}

void AjoutEtud(etudiant &E1){
    
    cout << "-> nom : ";cin>>E1.nom;
    cout << "-> prenom : ";cin>>E1.prenom;
    cout << "-> adresse : ";cin>>E1.adresse;
    E1.nv = isInt("niveau");
    cout << "-> specialite : ";cin>>E1.spe;

}

void modEtudiants(etudiant* Es, const int &id ){
    
    for(int i=0;i<p;i++){
        if(Es[i].id == id){
            cout<<"modifions l'utilisateur numero "<<id <<endl;
            //id non changeable
            AjoutEtud(Es[i]);
            cout << "modifier avec succes !\n";
            break;
        }
    }
    
}
void supEtudiants(etudiant* Es, const int &id){

    for(int i=0;i<p;i++){
        if(Es[i].id == id){
            for(int j=i;j<p-1;j++){
            Es[j]=Es[j+1];
            }
            cout << "l'etudiant est supprimer avec succes\n";
            p--;
            break;
        }
    }

}
bool cherEtudiants(etudiant *E, const int &id){
    for(int i=0;i<p;i++){
        if(E[i].id == id){
            return true;
        }
    }
    return false;
}

void affichEtudiants(etudiant*E1){
    if(p==0) {
        cout<< "il n'y a pas des etudiants ...\n";
         return;
    }
    for(int i=0;i<p;i++){
    cout << "id : "<< E1[i].id<<endl;    
    cout << "nom : "<<E1[i].nom<<endl;
    cout << "prenom : "<<E1[i].prenom<<endl;
    cout << "adresse : "<<E1[i].adresse<<endl;
    cout << "niveau : "<<E1[i].nv<<endl;
    cout << "specialite : "<<E1[i].spe<<endl;
 }
}
int isInt(string entree){
    int m;
    while(true){
        cout << "-> "<<entree << " : ";
        if(cin >> m){
            break;
        }else{
            cout << "Erreur ! Veuillez entrer un nombre valide.\n";
            cin.clear();
            cin.ignore(1000, '\n');
        }
    }
    return m;
}