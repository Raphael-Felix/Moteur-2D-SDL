#include "Sprite.h"
#include <stdio.h> 
#include <iostream>
#include <SDL.h>
#include "DataManager.h"
#include "Window.h"

Sprite::Sprite(Vector2f pos, Vector2f scale, Vector2f origin) : Transform(pos, scale, origin)
{

}


void Sprite::LoadImage(const char* path)
{
	_texture = (SDL_Texture*)DataManager::Get()->LoadImage(path);

}

void Sprite::Draw(Window& window)
{
	Vector2f pos = GetPosition();
	SDL_Rect destRect = { pos.GetX(), pos.GetY(), _scale.GetX(), _scale.GetY() };
	SDL_RenderCopy(window._renderer, _texture, 0, &destRect);
}
