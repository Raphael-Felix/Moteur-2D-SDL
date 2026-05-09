#pragma once
#include "engine2D\CollidableEntity.h"

class Circle;

class StaticObject :
    public CollidableEntity
{
private:
    Circle* _circle;
public:
    void Init(Collider* collider, Vector2f pos, Vector2f scale, Vector2f origin = {0.5f, 0.5f});

    void OnCollision(CollidableEntity* other) override;
    void Update(float deltaTime) override;
    void Draw(Window& window) override;
};

