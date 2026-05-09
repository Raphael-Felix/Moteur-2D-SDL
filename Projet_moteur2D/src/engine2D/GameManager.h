#pragma once
#include "SceneManager.h"

class Window;

class GameManager
{
private:
	Window* _window;
	SceneManager* _sceneManager;

public:
	GameManager(const char* title = "Game", int x = 500, int y = 250, int w = 500, int h = 500, unsigned int flags = 0);
	~GameManager();
	SceneManager* GetSceneManager();
	void Loop();
};