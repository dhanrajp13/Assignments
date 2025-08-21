#include "Point3D.h"
#include "Vector.h"
#include<iostream>

int main()
{
	Vector v1(1, 2, 3);
	Vector v2(3, 3, 3);
	Vector v3(5, 5, 5);

	Vector v = v1 + v2 + v3;

	return 0;
}
