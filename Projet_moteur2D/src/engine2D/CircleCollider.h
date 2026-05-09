#pragma once
#include "Collider.h"

class CircleCollider :
	public Collider
{
private:

public:
	CircleCollider(Vector2f pos, Vector2f scale, Vector2f origin = {0.5, 0.5});

	bool IsColliding(Collider* other) override;
};