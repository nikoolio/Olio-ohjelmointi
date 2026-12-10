#include "classa2.h"

//otetaan argumenttina olion osoite ja asetetaan se refObj:n arvoksi
//tällöin kyse on viittauksesta, eikä kopiosta
ClassA2::ClassA2(ClassB &value):refObj(value) {}

string ClassA2::getBinfo()
{
    return refObj.getInfo();
}

void ClassA2::setBinfo(string i)
{
    refObj.setInfo(i);
}