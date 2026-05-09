#pragma once
#include "lib2D/Drawable.h"
#include <vector>

class Entity;

class Scene : public Drawable
{
private:
	std::vector<Entity*> _entities;
public:
	~Scene();

	template <typename T>
	T* CreateEntity()
	{
		T* tEntity = new T;
		_entities.push_back(tEntity);
		return tEntity;
	}

	template <typename T>
	T* GetEntity()
	{
		for (auto entity : _entities)
		{
			if (T* tEntity = dynamic_cast<T*> (entity))
			{
				return tEntity;
			}
		}
	}

	template <typename T>
	std::vector<T*> GetAllEntity()
	{
		std::vector<T*> tEntities;

		for (auto entity : _entities)
		{
			if (T* tEntity = dynamic_cast<T*> (entity))
			{
				tEntities.push_back(tEntity);
			}
		}

		return tEntities;
	}

	void Update(float deltaTime);

	void Draw(Window& window) override;
};