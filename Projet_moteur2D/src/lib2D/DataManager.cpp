#include "DataManager.h"
#include "SDL.h"
#include "SDL_image.h"
#include "Window.h"
#include <iostream>

DataManager* DataManager::Instance = nullptr;

DataManager::DataManager()
{
	Instance = nullptr;
	_windowInstance = nullptr;
}

DataManager::~DataManager()
{
	delete Instance;
}

void DataManager::InitDataManager(Window* window)
{
	_windowInstance = window;
}

void* DataManager::LoadImage(const char* path)
{
	auto it = datas.find(path);

	if (it != datas.end())
	{
		return it->second;
	}

	void* texture = IMG_LoadTexture(_windowInstance->_renderer, path);
	if (texture == NULL)
	{
		std::cout << "Texture couldn't be loaded." << std::endl;
	} 

	datas[path] = texture;

	return texture;

	return nullptr;
}