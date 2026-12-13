#include "city.h"

City::City(string n, int d, int di) {
    this->name = n;
    this->distances.push_back(d);
    this->distanced.push_back(di);
}
void City::setDistance(const int d)
{
    this->distances.push_back(d);
}
int City::getDistance(int i)
{
    return this->distances.at(i);
}
void City::setName(const string n)
{
    this->name = n;
}
string City::getName()
{
    return this->name;
}