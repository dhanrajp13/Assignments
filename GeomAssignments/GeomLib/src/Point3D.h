#pragma once
#include <fstream>
class Point3D
{
	double m_x, m_y ,m_z;
	
	
public:
	std::wfstream m_stream;
	//Default constructor
	Point3D() = default;

	//Parameterized constructor
	Point3D(double x, double y, double z):m_x(x), m_y(y), m_z(z){}
	
	//Copy cnostructor
	Point3D(const Point3D& point) :m_x(point.m_x), m_y(point.m_y), m_z(point.m_z){}

	Point3D& operator=(const Point3D& pt);

	double GetX()const;

	double GetY()const;

	double GetZ()const;

	void Set(double x, double y, double z);

	void SetX(double x);

	void SetY(double y);

	void SetZ(double z);

	double Distance(Point3D& pt)const;

	double SqrDistance(Point3D& pt)const;

	bool IsEqual(Point3D& pt)const;
};