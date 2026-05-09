#pragma once
#include "lib2D/Transform.h"
#include "lib2D/Drawable.h"

class Entity: public Transform, public Drawable
{

public:
	Entity(Vector2f pos, Vector2f scale, Vector2f origin);
	virtual void Update(float deltaTime) = 0;
};

