#pragma once

#include "Point3D.h"
#include "Vector.h"

class Line
{
	Point3D m_point;
	Vector m_direction;

public:

	//Parameterized constructor
	Line(const Point3D& point, const Vector& direction) 
		: m_point(point), m_direction(direction)
	{
		m_direction.Normalize();
	}

	//Line constructed using two Points
	Line(const Point3D& startpoint, const Point3D& endpoint);
};

