#include "transportation.h"
#include <iostream>

Transportation::Transportation() {}

Transportation::Transportation(std::string t, float e)
{
    this->type=t;
    this->emissions=e;
}

void Transportation::setType(const std::string t)
{
    this->type=t;
}

void Transportation::setEmissions(const float e)
{
    this->emissions=e;
}

std::string Transportation::getType()
{
    return this->type;
}

float Transportation::getEmissions()
{
    return this->emissions;
}