#include <iostream>
#include "classa1.h"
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
    cout << "refA osoittaa osoitteeseen " << &refA << " ja sen arvo on " << refA << endl;

    pointerA=&b;
    cout << "Vaihdettiin pointer osoittamaan muuttujan b osoitteeseen.";
    cout << "Pointerin osoittama osoite " << pointerA << " ja arvo on " << *pointerA<<endl;
    cout << "Pointerin osoitteen voi vaihtaa, mutta referenssin osoitetta ei."<<endl;

    ClassB objB;
    objB.setInfo("Olion objB info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 info.");

    cout << "objB: " << objB.getInfo() << endl;
    cout << "objA1: " << objA1.getBinfo() << endl;

    return 0;
}
