#include "StaticObject.h"
#include "lib2D/Circle.h"

void StaticObject::Init(Collider* collider, Vector2f pos, Vector2f scale, Vector2f origin)
{
	_collider = collider;

	_scale = scale;
	_origin = origin;

	SetPosition(pos.GetX(), pos.GetY());

	_collider->SetScale(_scale.GetX(), _scale.GetY());
	_collider->SetOrigin(_origin.GetX(), _origin.GetY());
	_collider->SetPosition(pos.GetX(), pos.GetY());

	_circle = new Circle(_position, _scale, _origin);
}

void StaticObject::OnCollision(CollidableEntity* other)
{

}

void StaticObject::Update(float deltaTime)
{

}

void StaticObject::Draw(Window& window)
{
	_circle->Draw(window);
}