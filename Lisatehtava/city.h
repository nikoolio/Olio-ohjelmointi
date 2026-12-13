#ifndef CITY_H
#define CITY_H

#include <iostream>
#include <vector>

class City
{
public:
    City();
    City(std::string, int, int);
    void setDistance(const int);
    int getDistance(int);
    void setName(const std::string);
    std::string getName();
private:
    std::string name;
    std::vector<int> distances;
};

#endif // CITY_H
