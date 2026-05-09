#pragma once
#include "Transform.h"
#include "Drawable.h"

class Circle :
    public Transform, public Drawable
{
public:
    Circle(Vector2f pos, Vector2f scale, Vector2f origin = { 0.5f, 0.5f });
    void Draw(Window& window) override;

};

