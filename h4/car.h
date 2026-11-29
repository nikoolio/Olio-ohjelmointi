#ifndef CAR_H
#define CAR_H
#include "engine.h"
#include "wheel.h"
#include <iostream>
#include <memory>

using std::unique_ptr;
using std::string;

class Car
{
private:
    // renkaat on tehty erillisinä olioina, koska näin oli tehtävänannossa,
    //mutta parempi vaihtoehto olisi tehdä vektori renkaista.
    //Silloin koodi olisi yksinkertaisempaa ja helpompaa ylläpitää
    //Car-konstruktorissa pitää muistaa luoda oliot auton osille
    //Olioiden ei tarvitse olla jaettuja, joten unique_ptr on hyvä valinta
    unique_ptr<Engine> objEngine;
    unique_ptr<Wheel> objWheel1;
    unique_ptr<Wheel> objWheel2;
    unique_ptr<Wheel> objWheel3;
    unique_ptr<Wheel> objWheel4;
    string model;
    string brand;
public:
    Car();
    Car(string, string);
    void setEngine();
    void setWheels();
    string getModel();
    void setModel(string);
    string getBrand();
    void setBrand(string);
    void printDetails();
};

#endif // CAR_H
