#pragma once
#include "Entity.h"
#include "Collider.h"
#include "Timer.h"

class CollidableEntity :
    public Entity
{
protected:
    Collider* _collider;
    Timer* _timer = nullptr;

public:
    CollidableEntity(Collider* collider = nullptr, Vector2f pos = {0, 0}, Vector2f scale = { 1, 1 }, Vector2f origin = {0.5, 0.5});

    Collider* GetCollider();
    virtual void OnCollision(CollidableEntity* entity) = 0;
};

