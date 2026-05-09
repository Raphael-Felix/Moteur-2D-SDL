#pragma once
#include "Collider.h"

class RectCollider :
    public Collider
{

public:
    RectCollider(Vector2f position, Vector2f scale, Vector2f origin = { 0.5, 0.5 });

    bool IsColliding(Collider* other) override;
};

