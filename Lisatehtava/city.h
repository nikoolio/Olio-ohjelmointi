#ifndef CITY_H
#define CITY_H

class City
{
public:
    City();
    City(string, int);
    void setDistance(const int);
    int getDistance(int);
    void setName(const string);
    string getName();
private:
    string name;
    vector<int> distances;
};

#endif // CITY_H
