#include "Vector.h"
#include "Point3D.h"
#include <iostream>
#include <cmath>

//-----------------------------------------------------------------------------

Vector::Vector(const Point3D& p1, const Point3D& p2)
{
	m_i = p2.GetX() - p1.GetX();
	m_j = p2.GetY() - p1.GetY();
	m_k = p2.GetZ() - p1.GetZ();
}

//-----------------------------------------------------------------------------

Vector::Vector(const double magnitude, const Vector& v)
{
	double sqrMag = v.SqrMagnitude();
	double ratio = 0.0;
	if (fabs(sqrMag - 1) <= (CONSTANTS::ZERO * CONSTANTS::ZERO))
	{
		ratio = magnitude;
	}
	else
	{
		double mag= v.SqrMagnitude();
		ratio = magnitude / mag;
	}
	m_i = v.m_i * ratio;
	m_j = v.m_j * ratio;
	m_k = v.m_k * ratio;

}

//-----------------------------------------------------------------------------

Vector Vector::operator=(const Vector& v)
{
	if (this != &v)
	{
		m_i = v.m_i;
		m_j = v.m_j;
		m_k = v.m_k;
	}
	return *this;
}

//-----------------------------------------------------------------------------

Vector Vector::operator+(const Vector& v)
{
	return Vector(m_i + v.m_i, m_j + v.m_j, m_k + v.m_k);
}

//-----------------------------------------------------------------------------

Vector Vector::operator-(const Vector& v)
{
	return Vector(m_i - v.m_i, m_j - v.m_j, m_k - v.m_k);
}

//-----------------------------------------------------------------------------

Vector Vector::operator*(double val)
{

	return Vector (m_i * val, m_j * val, m_k * val);
}

//-----------------------------------------------------------------------------

double Vector::Magnitude() const
{
	return sqrt((m_i * m_i) 
			  + (m_j * m_j) 
			  + (m_k * m_k));
}

//-----------------------------------------------------------------------------

double Vector::SqrMagnitude() const
{
	return ((m_i * m_i)
		  + (m_j * m_j)
		  + (m_k * m_k));
}

//-----------------------------------------------------------------------------

double Vector::DotProduct(const Vector& v)const
{
	return ((m_i * v.m_i)
		  + (m_j * v.m_j)
		  + (m_k * v.m_k));
}

//-----------------------------------------------------------------------------

Vector Vector::CrossProduct(Vector& v) const
{
	return Vector  (m_j * v.m_k - m_k * v.m_j,
					m_k * v.m_i - m_i * v.m_k,
					m_i * v.m_j - m_j * v.m_i);
}

//-----------------------------------------------------------------------------

bool Vector::IsValid(double tol) const
{
	double sqrmag = SqrMagnitude();
	if (sqrmag > tol * tol)
		return true;
	return false;
}

//-----------------------------------------------------------------------------

void Vector::Normalize()
{
	if (IsValid())
	{
		double magnitude = Magnitude();
		m_i /= magnitude;
		m_j /= magnitude;
		m_k /= magnitude;

	}
}

//-----------------------------------------------------------------------------

Point3D Vector::GetPointAlongVector(Point3D& basePoint, double distance) const
{
	double sqrMag = SqrMagnitude();
	double ratio = 0.0;
	if (fabs(sqrMag - 1) <= (CONSTANTS::ZERO * CONSTANTS::ZERO))
	{
		ratio = distance;
	}
	else
	{
		ratio = distance / sqrt(sqrMag);
	}

	return Point3D(basePoint.GetX() + ratio * m_i,
		           basePoint.GetY() + ratio * m_j,
		           basePoint.GetZ() + ratio * m_k);
}

//-----------------------------------------------------------------------------

double Vector::GetAngle(const Vector& v)const
{
	double angle = DBL_MAX;
	if (IsValid() && v.IsValid())
	{
		double dotProduct = DotProduct(v);
		double magnitude1 = Magnitude();
		double magnitude2 = v.Magnitude();
		double value = dotProduct / (magnitude1 * magnitude2);

		if (value < (-1 + CONSTANTS::ZERO))
			angle = CONSTANTS::PI;
		else if (value > (1 + CONSTANTS::ZERO))
			angle = 0.0;
		else
		{
			angle = acos(value);
		}
	}
	
	return angle;
}

//-----------------------------------------------------------------------------

bool Vector::IsParallel(const Vector& v) const
{

	return false;
}

//-----------------------------------------------------------------------------

