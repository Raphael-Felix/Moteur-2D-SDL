#include "Scene.h"
#include "Entity.h"

Scene::~Scene()
{
	for (auto& entity : _entities)
	{
		delete entity;
	}
}

void Scene::Update(float deltaTime)
{
	for (auto entity : _entities)
	{
		entity->Update(deltaTime);
	}
}

void Scene::Draw(Window& window)
{
	for (auto entity : _entities)
	{
		entity->Draw(window);
	}
}