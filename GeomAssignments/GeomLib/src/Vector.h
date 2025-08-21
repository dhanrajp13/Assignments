#pragma once

//Forward declarations
class Point3D;

#include "Constants.h"

class Vector
{
	double m_i, m_j, m_k;

public:

	//Default Constructor
	Vector():m_i(0.0), m_j(0.0), m_k(0.0) {}
	
	//Parameterized Constructor 
	Vector(double i,double j, double k):m_i(i), m_j(j), m_k(k) {}

	//Copy Constructor
	Vector(const Vector& v):m_i(v.m_i), m_j(v.m_j), m_k(v.m_k){}

	//Vector using two Points
	Vector(const Point3D& p1, const Point3D& p2);

	//Constructor using magnitude and directions(unit vector)
	Vector(const double magnitude,const Vector& v);

	//*************************Get and Set methods********************************

	//Sets i component
	void SetI(double i)
	{
		m_i = i;
	}

	//Sets j component
	void SetJ(double j)
	{
		m_j = j;
	}

	//Sets k component
	void SetK(double k)
	{
		m_k = k;
	}

	//Sets all i, j, k components
	void Set(double i, double j, double k)
	{
		m_i = i;
		m_j = j;
		m_k = k;
	}

	//Returns i component
	double GetI()const
	{
		return m_i;
	}

	//Returns j component
	double GetJ()const
	{
		return m_j;
	}

	//Returns k component
	double GetK()const
	{
		return m_k;
	}

	//Overloading assignmnet operator
	Vector operator=(const Vector& v);

	//Overloading "+" operator for adding two vectors
	Vector operator+(const Vector& v);

	//Overload "-" operator for substracting two vextors
	Vector operator-(const Vector& v);

	//Overload "*" operator multiply vector by a scalar
	Vector operator*(double val);

	//Calcualtes magnitude of given Vector
	double Magnitude()const;

	//Calculates Square of magnitude
	double SqrMagnitude()const;

	//Gives dot product of two vectors
	double DotProduct(const Vector& v)const;

	//Gives Cross product of two vectors
	Vector CrossProduct(Vector& v)const;

	//Checks if vector is valid or not
	bool IsValid(double tol = (CONSTANTS::PNT_TOL))const;

	//Normalize Vector
	void Normalize();

	//Get point along vector 
	Point3D GetPointAlongVector(Point3D& basePoint, double distance)const;

	//Gives angle between two Vectors
	double GetAngle(const Vector& v)const;

	//Checks if Vectors are parallel or not
	bool IsParallel(const Vector& v)const;



};