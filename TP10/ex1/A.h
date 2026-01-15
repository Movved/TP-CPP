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
~A()
{ cout << " Destructeur A " << endl ;
}
};