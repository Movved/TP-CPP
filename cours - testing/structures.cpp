#include <iostream>
using namespace std;

struct Point{
	float x,y;
	char Nom;
};
void Saisie(Point &);
void Affiche(const Point &);
void Saisie_Tab(Point *, const int &);
void Affiche_Tab(Point *, const int &);

int main(){
	/*
	Point p;
	cout << "entrer les coordonnes x et y puis le nom de votre point : ";
	cin >> p.x >> p.y >> p.Nom;
	cout << "resultat : "<<p.Nom<<"("<<p.x<<" , "<< p.y << ")" << endl;
	cout << "adresse  de p "<< &p << endl;
	cout << "adresse  de p.x "<< &p.x << endl;
	cout << "adresse  de p.y "<< &p.y << endl;
	cout << "adresse  de p.nom "<<&p.Nom << endl; //problem doesnt show adress but name! cout interprete char comme string
	cout << "adresse  de p.nom "<< (void*)&p.Nom << endl;
	printf("adresse  de p.nom : %p et size of struct point est : ",&p.Nom);
	*/
	
	 // 2 ) pointeur ____________________________________________________________________________________
	
	/*
	Point *p;
	p = new Point; 
	cout << "entrer les coordonnes x et y puis le nom de votre point : ";
	cin >> p->x >> p->y >> p->Nom;
	cout << "resultat : "<<p->Nom<<"("<<p->x<<" , "<< p->y << ")" << endl;
	delete p;
	*/
	/*=====================================================================================================================
	 contexte : p est un pointeur donc declarer dans la pile localement mais x,y,et nom qu'ils vont etre pointer par p,
				mais ils ne sont pas dans le tas donc ils faut les creer dynamiquement avec new puis liberer avec delete.
	*///=====================================================================================================================
	// 3 ) tableau de struct ____________________________________________________________________________________
	/*
	Point *T;
	int N,i;
	cout << "Entrer N : ";
	cin >> N;
	cout << "===============saisir de tablea point=============== " <<endl;
	cout << "entrer les coordonnes x et y puis le nom de chaque point : ";
	
	T = new Point[N]; 
	
	for(i=0;i<N;i++){
		cout << "P"<<i+1<< " : ";
		cin >> T[i].x >> T[i].y >> T[i].Nom;
	}
	cout << "===============affichage de tablea point=============== " <<endl;
	for(i=0;i<N;i++){
		cout << T[i].Nom<<"("<<T[i].x<< " , " << T[i].y << ")" << endl;;
	}
	delete [] T;
	
	*/
	
	int N;
	cout << "Entrer nombre des points : ";
	cin >> N;
	Point *T = new Point[N];
	Saisie_Tab(T,N);
	Affiche_Tab(T,N);
	
	delete [] T;
	
	
	
return 0;	
}

/*void Saisie(Point &);
void Affiche(const Point &);
void Saisie_Tab(Point *, const int &);
void Affiche_Tab(Point *, const int &);*/

void Saisie(Point& P){ // faites attention
	cout << "entrer les coordonnes x et y puis le nom de votre point : ";
	cin >> P.x >> P.y >> P.Nom;
}
void Affiche(Point& p){
	cout <<p.Nom << "(" << p.x << " , "<< p.y << ")" << endl;
}
void Saisie_Tab(Point *P, const int &N){
	cout << "\nentrer les coordonnes x et y puis le nom des points : " << endl;
	/*for (int i = 0; i<N ; i++){
		cout << "P"<<i+1<< " : ";
		cin >> P[i].x >> P[i].y >> P[i].Nom;
	}*/
	for (int i = 0; i<N ; i++){Saisie(P[i]);}
}
void Affiche_Tab(Point *P, const int &N){
	cout << "\nL'AFFICHAGE des points : " << endl;
	for (int i = 0; i<N ; i++){
		//cout >>P[i].Nom >> "(" >> P[i].x >> " , " >> P[i].Nom >> ")" >> endl;
		Affiche(P[i]);
	}
}
