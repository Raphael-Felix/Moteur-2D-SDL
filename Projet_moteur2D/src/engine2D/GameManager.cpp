#include "GameManager.h"
#include "lib2D/Window.h"
#include "CollidableEntity.h"
#include "Timer.h"

GameManager::GameManager(const char* title, int x, int y, int w, int h, unsigned int flags)
{
	_window = new Window(title, x, y, w, h, flags);
	_sceneManager = new SceneManager;
}

GameManager::~GameManager()
{
	delete _window;
	delete _sceneManager;
}

SceneManager* GameManager::GetSceneManager()
{
	return _sceneManager;
}

void GameManager::Loop()
{
	Timer timer;
	timer.Start();

	std::chrono::duration<double> endTime;

	while (_window->IsOpen())
	{
		endTime = timer.Restart();
		std::vector<CollidableEntity*> collidableEntities = _sceneManager->GetCurrentScene()->GetAllEntity<CollidableEntity>();

		//UPDATE
		for (int i = 0; i < collidableEntities.size(); ++i)
		{
			for (int j = i + 1; j < collidableEntities.size(); ++j)
			{
				if (collidableEntities[i]->GetCollider()->IsColliding(collidableEntities[j]->GetCollider()))
					collidableEntities[i]->OnCollision(collidableEntities[j]);
			}
		}

		_sceneManager->GetCurrentScene()->Update(endTime.count());

		//DRAW
		_window->Clear();
		_window->Draw(_sceneManager->GetCurrentScene());
		_window->UpdateScreen();
	}
}