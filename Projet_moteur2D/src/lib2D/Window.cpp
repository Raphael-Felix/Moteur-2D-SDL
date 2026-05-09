#include "Window.h"
#include "SDL.h"
#include "Drawable.h"
#include "InputManager.h"
#include "DataManager.h"
#include <iostream>

Window::Window(const char* title, int x, int y, int w, int h, Uint32 flags)
{
	_window = SDL_CreateWindow(title, x, y, w, h, flags);
	_renderer = SDL_CreateRenderer(_window, 0, 0);
	_isOpen = true;
	DataManager::Get()->InitDataManager(this);
}

Window::~Window()
{
	SDL_DestroyRenderer(_renderer);
	SDL_DestroyWindow(_window);
}

void Window::Clear()
{
	SDL_RenderClear(_renderer);
}

void Window::Draw(Drawable* drawable)
{
	drawable->Draw(*this);
}

bool Window::IsOpen()
{
	InputManager::Get()->Update();
	return _isOpen;
}

void Window::UpdateScreen()
{
	SDL_RenderPresent(_renderer);
}

void Window::Close()
{
	_isOpen = false;
}
