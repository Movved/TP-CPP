#include <iostream>
using namespace std;
class Chaine{
    public :
        Chaine();
        Chaine(const char* txt);
        ~Chaine();
        Chaine(const Chaine&);

        int taille() const{
            int t=0;
            while(text[t]!='\0') t++;
            return t;
        }
        /*
        virtual Chaine();
        
        virtual void affiche()const;
        
        
        
        
        Chaine& operator=(const Chaine&);
        */
       void affiche()const;
       Chaine& inv();
       void supp(int);
       void ajout(char, int);
        bool appart(char);
        Chaine& operator= (const Chaine& ch);
        bool operator== (const Chaine& ch) ; //const?
        
        Chaine& operator+ (const Chaine&);
        Chaine& operator+ (const char*);
        friend Chaine& operator+ (const Chaine&,const Chaine&);
        friend Chaine& operator+ (const Chaine&,const char*);
        
        char& operator[] (const int&); //const ?
        
        friend ostream& operator<< (ostream&, Chaine& );
        friend istream& operator>> (istream&, Chaine&);
        

    protected :
        char *text;
};