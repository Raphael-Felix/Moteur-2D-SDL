#pragma once
#include "engine2D\Scene.h"
#include <random>

class BouncingBallsScene :
    public Scene
{
private:
    std::mt19937 gen;
public:
    BouncingBallsScene();
};

