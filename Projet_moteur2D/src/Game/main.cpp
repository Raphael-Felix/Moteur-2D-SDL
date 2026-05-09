#include <iostream>
#include "main.h"
#include "engine2D/GameManager.h"
#include "BouncingBallsScene.h"

#define WIDTH 500
#define HEIGHT 500

int main()
{
    GameManager gameManager("Game", 500, 250, WIDTH, HEIGHT);

    gameManager.GetSceneManager()->AddScene("FirstScene", new BouncingBallsScene);

    gameManager.GetSceneManager()->SetCurrentScene("FirstScene");

    gameManager.Loop();


    return 0;
}