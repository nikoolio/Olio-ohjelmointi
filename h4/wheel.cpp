#include <iostream>
#include "wheel.h"

using std::string;

Wheel::Wheel() {}
Wheel::Wheel(int s, string t)
{
    this->size=s;
    this->type=t;
}
int Wheel::getSize()
{
    return this->size;
}
void Wheel::setSize(int s)
{
    this->size=s;
}
void Wheel::setType(string t)
{
    this->type=t;
}
string Wheel::getType()
{
    return this->type;
}