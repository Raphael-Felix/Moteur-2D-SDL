#include "CircleCollider.h"
#include "RectCollider.h"
#include <iostream>

CircleCollider::CircleCollider(Vector2f pos, Vector2f scale, Vector2f origin) :
	Collider(pos, scale, origin) {}

bool CircleCollider::IsColliding(Collider* other)
{
	if (CircleCollider* otherCircle = dynamic_cast<CircleCollider*> (other))
	{
		Vector2f selfOrigin = GetOrigin();
		SetOrigin(0.5f, 0.5f);
		Vector2f center1 = GetPosition();

		Vector2f otherOrigin = GetOrigin();
		otherCircle->SetOrigin(0.5f, 0.5f);
		Vector2f center2 = otherCircle->GetPosition();

		float distance = GetPosition().GetDistance(otherCircle->GetPosition());

		float largestRadius = std::max(GetScale().GetX(), otherCircle->GetScale().GetX());
		float minRadius = std::min(GetScale().GetX(), otherCircle->GetScale().GetX());

		distance += minRadius / 2;

		SetOrigin(selfOrigin.GetX(), selfOrigin.GetY());
		SetOrigin(otherOrigin.GetX(), otherOrigin.GetY());

		return distance >= largestRadius / 2;

	}
	if (RectCollider* otherRect = dynamic_cast<RectCollider*> (other))
	{
		//TODO
		return false;
	}
}