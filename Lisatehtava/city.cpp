#include "city.h"
#include <iostream>

City::City(std::string n, int d, int di) {
    this->name = n;
    this->distances.push_back(d);
    this->distances.push_back(di);
}
void City::setDistance(const int d)
{
    this->distances.push_back(d);
}
int City::getDistance(int i)
{
    return this->distances.at(i);
}
void City::setName(const std::string n)
{
    this->name = n;
}
std::string City::getName()
{
    return this->name;
}