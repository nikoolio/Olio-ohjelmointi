#include "engine.h"

Engine::Engine() {}

Engine::Engine(int hp, double disp)
{
    this->horsepower=hp;
    this->displacement=disp;
}

int Engine::getHorsepower(){
    return this->horsepower;
}

void Engine::setHorsepower(int hp)
{
    this->horsepower=hp;
}

double Engine::getDisplacement()
{
    return this->displacement;
}

void Engine::setDisplacement(double disp)
{
    this->displacement=disp;
}