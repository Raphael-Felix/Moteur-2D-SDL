#include "Collider.h"

Collider::Collider(Vector2f pos, Vector2f scale, Vector2f origin) : 
	Transform(pos, scale, origin) {}

void Collider::EnableCollision()
{
	_isEnable = true;
}

void Collider::DisableCollision()
{
	_isEnable = false;
}