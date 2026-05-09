#pragma once
#include "Transform.h"
#include "Drawable.h"

struct SDL_Texture;

class Sprite : public Transform, public Drawable
{
	SDL_Texture* _texture;

public:
	Sprite(Vector2f pos, Vector2f scale, Vector2f origin = {0.5f, 0.5f});
	void LoadImage(const char* path);
	void Draw(Window& window) override;
};

