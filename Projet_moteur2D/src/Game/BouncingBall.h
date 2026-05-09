#pragma once
#include "engine2D/CollidableEntity.h"

class Circle;
class Sprite;

class BouncingBall :
    public CollidableEntity
{
private:
    Circle* _sprite;
    bool _canMove;
    Vector2f _direction;
    float _speed;
    Timer* _timer;

public:
    ~BouncingBall();

    void Init(Collider* collider, Vector2f pos, Vector2f scale, Vector2f origin = { 0.5f, 0.5f });

    void OnCollision(CollidableEntity* other) override;

    void Update(float deltaTime) override;
    void UpdateAllPositions(float x, float y);
    void SetAllPositions(float x, float y);
    void Draw(Window& window) override;
};

