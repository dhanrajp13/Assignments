#include "Point3D.h"
#include <cmath>

//-----------------------------------------------------------------------------

Point3D& Point3D::operator=(const Point3D& pt)
{
	if (this != &pt)
	{
		m_x = pt.m_x;
		m_y = pt.m_y;
		m_z = pt.m_z;
	}

	return *this;
}

//-----------------------------------------------------------------------------


double Point3D::GetX() const
{
	return m_x;
}

//-----------------------------------------------------------------------------

double Point3D::GetY() const
{
	return m_y;
}

//-----------------------------------------------------------------------------

double Point3D::GetZ() const
{
	return m_z;
}

//-----------------------------------------------------------------------------

void Point3D::Set(double x, double y, double z)
{
	m_x = x;
	m_y = y;
	m_z = z;
}

//-----------------------------------------------------------------------------

void Point3D::SetX(double x)
{
	m_x = x;
}

//-----------------------------------------------------------------------------

void Point3D::SetY(double y)
{
	m_y = y;
}

//-----------------------------------------------------------------------------

void Point3D::SetZ(double z)
{
	m_z = z;
}

//-----------------------------------------------------------------------------

double Point3D::Distance(Point3D& pt) const
{
	return sqrt(((m_x - pt.m_x) * (m_x - pt.m_x)) 
			  + ((m_y - pt.m_y) * (m_y - pt.m_y)) 
			  + ((m_z - pt.m_z) * (m_z - pt.m_z)));
}

//-----------------------------------------------------------------------------

double Point3D::SqrDistance(Point3D& pt) const
{
	return (((m_x - pt.m_x) * (m_x - pt.m_x))
		  + ((m_y - pt.m_y) * (m_y - pt.m_y))
		  + ((m_z - pt.m_z) * (m_z - pt.m_z)));
}

bool Point3D::IsEqual(Point3D& pt)const
{
	if (Distance(pt) <= 1e-6)
	{
		return true;
	}
	return false;
}

//-----------------------------------------------------------------------------

