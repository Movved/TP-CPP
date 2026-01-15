#include <iostream>
using namespace std;
#include "Point.h"

class  Point3 : public Point{
    public:
		float z;
		Point3();
		~Point3();
		Point3(const float x_, const float y_, const char* Nom_,const float z_);		
		Point3(const Point3&);

		Point3& operator= (const Point3&);
	private:

};
