#ifndef CLASSA1_H
#define CLASSA1_H
#include "classb.h"
#include <iostream>
using std::string;
class ClassA1
{
private:
    ClassB objectB;
public:
    ClassA1(ClassB value); //luo kopion ClassB-luokan oliosta
    string getBinfo();
    void setBinfo(string);
};

#endif // CLASSA1_H
