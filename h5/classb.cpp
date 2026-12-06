#include "classb.h"

ClassB::ClassB() {}
void ClassB::setInfo(string i)
{
    //vaihtoehtoisesti voisi olla info=i,
    //mutta this->info varmistaa, että muutetaan juuri oikeaa info-arvoa.
    this->info=i;
}
string ClassB::getInfo()
{
    return this->info;
}