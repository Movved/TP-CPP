#include<iostream>
#include<fstream>
//ifstream : c'est pour lire dans un fichier (ios::in est le mode par defaut)
//ofstream pour ecrire dans fichier
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////// QQ Remarques
//c'est deconseiller de faire une canal qui fait lire ecrire a la fois. il peut causer des problemes
// Pour lire un fichier : getline(flux, chaineDeCaracteres) [recuperer une ligne, il ne support que objet string] - flux.get(caractere) [lire un caractere] - flux >> variable [pour recuperer a partir du fichierjusq'a delimiteur espace, saut de ligne ...]

// la machine ajoute un indecateur EOF dans la fin de fichier. et il y a la methode enf
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////// FIN QQ Remarques

using namespace std;

int main()
{
    ifstream fichier("test.txt");//objet appeler fichier de la classe ifstream  pour faire une connection ou bien canale avec le fichier
    if(fichier) //verificiation avec l'objet s'il existe ou bien objet null n'existe pas 
    {
        ///////////////////////////////////////////////////////////////////////////////// LECTURE ///////////////////////////////////////////////////////////////////////
        // NB getline est une fonction car l'objet est passer en explicite pas implicite
        /*
        string contenue;
        while(getline(fichier,contenue))
            cout << contenue<<endl;   
         */
        /*
        char caractere;
        while(fichier.get(caractere)) // il a lit les caracteres meme els espaces et retour 
        cout <<caractere;
        */
       /*
       int a = 0;
        fichier >> a;
        cout << endl<<"a="<<a<<endl;
        char chaine[100];
        fichier >>chaine
        */
       ///////////////////////////////////////////////////////////////////////////////// FIN LECTURE ///////////////////////////////////////////////////////////////////////
       char C;
       while(fichier.eof()==0)
       {
        fichier.get(C);
        cout << C;
       }
       ///////////////////////////////////////////////////////////////////////////////// ECRITURE///////////////////////////////////////////////////////////////////////
       //////////////////////// -Les modes- //////////////////////////////////////
       //   ios::out ouvre le fichier en ecriture, c'est le mode par defaut il ecrase le contenue
       //  ios ::app pour append
       ///////// autre modes mais pas importants ghi zaydin
       //  ios::trunc (forcer l'ecrasement)
       // ios::ate (at end) positionne le curseur a la fin
       /*
        ofstream fich("test2.txt");
        if(fich)
        {
            int N,x;
            cout <<"Entrer N"<<endl;
            cin >> N;
            for(int i=0;i<N;i++)
            {
                cin >> x;
                fich << x << endl;
            }
            cout <<"ouverture de fichier ecrire"<<endl;
        }
        fich.close();
        */
       ///////////////////////////////////////////////////////////////////////////////// FIN ECRITURE ///////////////////////////////////////////////////////////////////////
       
       //////////////////////////////////////////// POUR CONNAITRE POSITION DE CURSEUR 
       //tellg() pour ifsream et tellp() pour ofstream (en C il y a seuelemt tell()) il le donne en nombre d'octet
       // il existe encore deux fonctions seekg(), seekp()
       // les 3 positions possibles sont : ios::beg, ios::end, ios::cur
       //pour savoir la taille de fichier :(combien d'octet, et je pense combien de caractere)
            ////->  je place le curseur a la fin et puis je trouve le nombre d'octets
        
       fichier.close();
    }
    else   cerr << "Impossible d'ouvrir le fichier!"<<endl;
    return 0;
}