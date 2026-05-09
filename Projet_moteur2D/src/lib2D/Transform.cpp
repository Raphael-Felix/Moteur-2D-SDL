#include "Transform.h"
#include <iostream>
#include "math.h"

Transform::Transform(Vector2f pos,Vector2f scale, Vector2f origin) : _position(pos),_scale(scale), _origin(origin)
{

}

Vector2f Transform::GetPosition()
{
	Vector2f pos(_position.GetX() + _scale.GetX() * _origin.GetX(), _position.GetY() + _scale.GetY() * _origin.GetY());
	return pos;
}


void Transform::SetPosition(float x, float y)
{
	_position.SetX(x - (_scale.GetX() * _origin.GetX()));
	_position.SetY(y - (_scale.GetY() * _origin.GetY()));
}

void Transform::SetOrigin(float anchorX, float anchorY)
{
	_origin = { anchorX, anchorY };
}

Vector2f Transform::GetOrigin()
{
	return _origin;
}

void Transform::SetScale(float width, float height)
{
	_scale = { width, height};
}

Vector2f Transform::GetScale()
{
	return _scale;
}

