#include "transportation.h"

Transportation::Transportation() {}

Transportation::Transportation(string t, float e)
{
    this->type=t;
    this->emissions=e;
}

void Transportation::setType(const string t)
{
    this->type=t;
}

void Transportation::setEmissions(const float e)
{
    this->emissions=e;
}

string Transportation::getType()
{
    return this->type;
}

float Transportation::getEmissions()
{
    return this->emissions;
}