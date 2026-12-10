#ifndef CLASSA2_H
#define CLASSA2_H
#include "classb.h"
#include <iostream>
using std::string;

class ClassA2
{
private:
    ClassB &refObj;
public:
    ClassA2(ClassB&); //otetaan luonnissa argumenttina luokan ClassB olion osoite
    string getBinfo();
    void setBinfo(string);
};

#endif // CLASSA2_H
