#pragma once
#include "Vector2f.h"

class Transform
{
protected:

	Vector2f _position;
	Vector2f _scale;
	Vector2f _origin;

public:
	Transform(Vector2f pos, Vector2f scale, Vector2f origin);
	Vector2f GetPosition();
	void SetPosition(float x, float y);
	void SetOrigin(float anchorX, float anchorY);
	Vector2f GetOrigin();
	void SetScale(float width, float height);
	Vector2f GetScale();
};

