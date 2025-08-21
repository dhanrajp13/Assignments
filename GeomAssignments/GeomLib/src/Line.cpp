#include "Line.h"

Line::Line(const Point3D& startpoint, const Point3D& endpoint)
{
	m_point = startpoint;
	m_direction = Vector(startpoint, endpoint);
	m_direction.Normalize();
}
