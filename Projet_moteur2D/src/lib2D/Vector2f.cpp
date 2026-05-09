#include "Vector2f.h"

#include <iostream>

Vector2f::Vector2f(float x, float y):_x(x), _y(y) {}

float Vector2f::GetDistance(Vector2f otherVect)
{
	float distanceX = (otherVect.GetX() - _x) * (otherVect.GetX() - _x);
	float distanceY = (otherVect.GetY() - _y) * (otherVect.GetY() - _y);
	float distance = sqrt(distanceX + distanceY);
	return distance;
}

float Vector2f::Magnitude()
{
	return { sqrt((_x * _x) + (_y * _y))};
}

Vector2f Vector2f::Normalize()
{
	float length = Magnitude();

	if (length <= 0)
	{
		return Vector2f(0,0);
	}
	else 
	{ 
		return Vector2f(_x /= length, _y /= length);
	}
}

void Vector2f::SetX(float x)
{
	_x = x;
}
void Vector2f::SetY(float y)
{
	_y = y;
}

float Vector2f::GetX()
{
	return _x;
}


float Vector2f::GetY()
{
	return _y;
}

Vector2f Vector2f::operator +(Vector2f otherVect)
{
	return { otherVect.GetX() + GetX(), otherVect.GetY() + GetY() };
}

Vector2f Vector2f::operator -(Vector2f otherVect)
{
	return { otherVect.GetX() - GetX(), otherVect.GetY() - GetY()};
}

float Vector2f::operator *(Vector2f otherVect)
{
	return GetX() * GetY() + otherVect.GetX() * otherVect.GetY();
}

Vector2f Vector2f::operator *(float nb)
{
	return { GetX() * nb, GetY() * nb };
}