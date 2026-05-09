#pragma once
#include <map>
#include "Scene.h"

class SceneManager
{
private:
	std::map<const char*, Scene*> _scenes = {};
	Scene* _currentScene = nullptr;

public:
	~SceneManager();

	void AddScene(const char* name, Scene* scene);
	void RemoveScene(const char* name);

	Scene* GetScene(const char* name);
	Scene* GetCurrentScene();
	void SetCurrentScene(const char* name);
};

