#pragma once
class Vector2f
{
private:


	float _x;
	float _y;

public:
	Vector2f(float x = 0, float y = 0);
	float GetDistance(Vector2f otherVect);
	float Magnitude();
	Vector2f Normalize();
	void SetX(float x);
	void SetY(float y);
	float GetX();
	float GetY();

	Vector2f operator +(Vector2f otherVect);
	Vector2f operator -(Vector2f otherVect);
	Vector2f operator * (float nb);
	float operator * (Vector2f otherVect);
};

