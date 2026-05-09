#include "Circle.h"
#include "SDL.h"
#include "Window.h"

Circle::Circle(Vector2f pos, Vector2f scale, Vector2f origin) :
	Transform(pos, scale, origin) {}

void Circle::Draw(Window& window)
{
	SDL_SetRenderDrawColor(window._renderer, 255, 255, 255, 255);

	int precision = 100;

	int radius = GetScale().GetX() / 2;

	Vector2f selfOrigin = GetOrigin();
	SetOrigin(0.5f, 0.5f);

	Vector2f center = GetPosition();
	int centerX = center.GetX();
	int centerY = center.GetY();

	double perimeter = 2 * M_PI;
	double step = perimeter / precision;

	int lastX = radius * cos(0) + centerX;
	int lastY = radius * sin(0) + centerY;

	for (int i = 1; i <= precision; i++)
	{
		int currentX = radius * cos(step * i) + centerX;
		int currentY = radius * sin(step * i) + centerY;

		SDL_RenderDrawLine(window._renderer, lastX, lastY, currentX, currentY);

		lastX = currentX;
		lastY = currentY;
	}

	SetOrigin(selfOrigin.GetX(), selfOrigin.GetY());

	SDL_SetRenderDrawColor(window._renderer, 0, 0, 0, 0);
}