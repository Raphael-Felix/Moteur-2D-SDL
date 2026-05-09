#pragma once

class Drawable;
struct SDL_Window;
struct SDL_Renderer;
typedef unsigned int Uint32;


class Window
{
private:
	SDL_Window* _window;
	SDL_Renderer* _renderer;

	bool _isOpen;
public:
	Window(const char* title, int x, int y, int w, int h, Uint32 flags = 0);
	~Window();

	void Clear();
	void Draw(Drawable* drawable);
	bool IsOpen();
	void UpdateScreen();
	void Close();


	friend Drawable;
	friend class Sprite;
	friend class Circle;

	friend class DataManager;
};