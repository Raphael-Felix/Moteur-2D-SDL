#pragma once
#include <map>

class Window;
struct SDL_Renderer;

class DataManager
{
private:
	std::map<const char*, void*> datas;

	DataManager();
	~DataManager();

	static DataManager* Instance;

	Window* _windowInstance;

public:
	void InitDataManager(Window* window);

	static DataManager* Get()
	{
		if (Instance == nullptr)
		{
			Instance = new DataManager;
		}

		return Instance;
	}

	void* LoadImage(const char* path);
};

