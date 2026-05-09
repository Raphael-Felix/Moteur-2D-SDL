#include "BouncingBallsScene.h"
#include "BouncingBall.h"
#include "CircleCollider.h"
#include "StaticObject.h"
#include "main.h"


BouncingBallsScene::BouncingBallsScene()
{
    gen.seed(std::time(nullptr));

    for (int i = 0; i < (gen() % 10) + 15; ++i)
    {
        CreateEntity<BouncingBall>()->Init(new CircleCollider(Vector2f(WIDTH / 2 + ((gen() % 200) - 100), HEIGHT / 2 + ((gen() % 200) - 100)), Vector2f(25, 25)), Vector2f(WIDTH / 2 + ((gen() % 200) - 100), HEIGHT / 2 + ((gen() % 200) - 100)), Vector2f(25, 25));
    }

    CreateEntity<StaticObject>()->Init(new CircleCollider(Vector2f(WIDTH / 2, HEIGHT / 2), Vector2f(300, 300)), Vector2f(WIDTH / 2, HEIGHT / 2), Vector2f(300, 300));

}