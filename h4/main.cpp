#include <iostream>
#include "engine.h"
#include "wheel.h"
#include "car.h"
int main()
{
    //luodaan olio pinoon, koska kyseessä on aika pieni olio ja sen ei tarvitse elää muualla kuin mainissa
    //vaihtoehtoisesti voisi tehdä pointerilla, jolloin pitää huolehtia myös tuhoamisesta deletellä ja nullptr:lla
    //voi myös luoda smart pointerin, jolloin olio tuhoutuu automaattisesti, kuten myös pinoon luotu olio.
    Car myCar("Toyota", "Corolla");
    myCar.setEngine();
    myCar.setWheels();
    myCar.printDetails();
    return 0;
}
