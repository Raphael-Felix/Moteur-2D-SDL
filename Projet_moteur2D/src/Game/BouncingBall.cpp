#include "BouncingBall.h"
#include "lib2D/InputManager.h"
#include "lib2D/Circle.h"
#include "lib2D/Sprite.h"
#include "StaticObject.h"

BouncingBall::~BouncingBall()
{
	delete _sprite;
}

void BouncingBall::Init(Collider* collider, Vector2f pos, Vector2f scale, Vector2f origin)
{
	_collider = collider;

	_canMove = true;

	_scale = scale;
	_origin = origin;

	SetPosition(pos.GetX(), pos.GetY());

	_collider->SetScale(_scale.GetX(), _scale.GetY());
	_collider->SetOrigin(_origin.GetX(), _origin.GetY());
	_collider->SetPosition(pos.GetX(), pos.GetY());

	_sprite = new Circle(_position, _scale, _origin);

	_direction = { 0, 1 };
	_speed = 250;
}

void BouncingBall::OnCollision(CollidableEntity* other)
{
	if (dynamic_cast<StaticObject*> (other))
	{
		Vector2f n = other->GetPosition() - GetPosition();
		Vector2f nUnit = n.Normalize();

		Vector2f reposition = other->GetPosition() + nUnit * (other->GetScale().GetX() / 2 - GetScale().GetX() / 2);
		SetAllPositions(reposition.GetX(), reposition.GetY());

		float magnitude = _direction.Magnitude();
		_direction = _direction - (nUnit * (_direction * nUnit)) * 2.f;

		_direction.Normalize();
		_direction = _direction * magnitude;
	}
}

void BouncingBall::Update(float deltaTime)
{
	float moveX = 0;
	float moveY = 0;

	_direction.SetY((_direction.GetY() + 0.003));

	if (_canMove)
	{
		moveX += _direction.GetX() * deltaTime * _speed;
		moveY += _direction.GetY() * deltaTime * _speed;
	}

	UpdateAllPositions(moveX, moveY);
}

void BouncingBall::UpdateAllPositions(float x, float y)
{
	SetPosition(GetPosition().GetX() + x, GetPosition().GetY() + y);
	_sprite->SetPosition(_sprite->GetPosition().GetX() + x, _sprite->GetPosition().GetY() + y);
	_collider->SetPosition(_collider->GetPosition().GetX() + x, _collider->GetPosition().GetY() + y);
}

void BouncingBall::SetAllPositions(float x, float y)
{
	SetPosition(x, y);
	_sprite->SetPosition(x, y);
	_collider->SetPosition(x, y);
}

void BouncingBall::Draw(Window& window)
{
	_sprite->Draw(window);
}