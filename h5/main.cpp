#include <iostream>
#include "classa1.h"
#include "classa2.h"
#include "classb.h"
using namespace std;

int main()
{
    int a=5;
    int b = 6;
    int *pointerA=&a;
    int &refA = a;
    cout << "a:n arvo on "<<a << " ja osoite on " << &a << endl;
    cout << "Pointerin osoittama osoite " << pointerA << " ja arvo on " << *pointerA<<endl;
    cout << "refA osoittaa osoitteeseen " << &refA << " ja sen arvo on " << refA << endl<<endl;

    pointerA=&b;
    cout << "Vaihdettiin pointer osoittamaan muuttujan b osoitteeseen." << endl;
    cout << "Pointerin osoittama osoite " << pointerA << " ja arvo on " << *pointerA<<endl;
    cout << "Pointerin osoitteen voi vaihtaa, mutta referenssin osoitetta ei."<<endl<<endl;

    ClassB objB;
    objB.setInfo("Olion objB info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 info.");

    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA1: " << objA1.getBinfo() << endl;
    cout << "Kuten huomataan, objA1:n infon muuttaminen ei muuta objB:n infoa."<<endl<<endl;

    ClassB &refB=objB; //luodaan viittaus olioon objB
    ClassA2 objA2(refB);
    objA2.setBinfo("Olion objA2 asettama info.");

    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA2: " << objA2.getBinfo() << endl;
    cout << "Koska kyse oli viittauksesta, objA2:n infon muuttaminen muutti myös objB:n infoa."<<endl<<endl;


    return 0;
}
