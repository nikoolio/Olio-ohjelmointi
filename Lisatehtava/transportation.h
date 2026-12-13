#ifndef TRANSPORTATION_H
#define TRANSPORTATION_H
#include <iostream>

class Transportation
{
public:
    Transportation();
    Transportation(std::string, float);
    void setType(std::string);
    std::string getType();
    void setEmissions(float);
    float getEmissions();

private:
    std::string type;
    float emissions;
};

#endif // TRANSPORTATION_H
