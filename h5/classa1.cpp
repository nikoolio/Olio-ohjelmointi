#include "classa1.h"

//Koodi alustaa ClassA1:n objectB:n luokan ClassB oliolla.
//Tällöin syntyy kopio oliosta.
//objectB:n tietojen muuttaminen ei muuta alkuperäisen olion tietoja
//vrt. a=b, jonka jälkeen muutetaan jomman kumman arvon muuttaminen ei muuta molempien arvoa.
//HUOM! Jos olisi pointereita, tilanne olisi eri.
ClassA1::ClassA1(ClassB value):objectB(value) {}

string ClassA1::getBinfo()
{
    return objectB.getInfo();
}

void ClassA1::setBinfo(string i)
{
    objectB.setInfo(i);
}