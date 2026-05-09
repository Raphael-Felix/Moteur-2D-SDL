#pragma once
#include "lib2D/Transform.h"

class Collider : 
	public Transform
{
protected:
	bool _isEnable = true;
public:
	Collider(Vector2f pos, Vector2f scale, Vector2f origin = {0.5, 0.5});

	virtual bool IsColliding(Collider* other) = 0;

	void EnableCollision();
	void DisableCollision();
};

