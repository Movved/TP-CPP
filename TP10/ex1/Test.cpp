#include <iostream>
using namespace std;

class A
{ protected:
int i;
public:
A(int k)
{ i=k ;
cout << " Constructeur A " << i << endl ;
}
virtual  ~A()
{ cout << " Destructeur A " << endl ;
}
virtual void Affiche() const{
    cout <<"i="<<i<<endl;
}
};

class B : public A
{ private:
int j;
public:
B(int k, int n = 1): A(k)
{ j=n ;
cout << " Constructeur B " << j << endl ;
}
virtual  ~B()
{ cout << " Destructeur B " << endl ;
}

void Affiche() const{
    A::Affiche();
    cout <<"j= "<<j<<endl;
}

};
int main()
{ A * a, *b ;
a = new A(10) ;
b = new B(20,30) ;
b->Affiche();
delete a ;
delete b ;
return 0;
}