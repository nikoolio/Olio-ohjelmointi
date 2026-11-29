#include "car.h"
#include "engine.h"
#include "wheel.h"
#include <iostream>
#include <memory>

using std::unique_ptr;
using std::string;
using std::cout;
using std::endl;
using std::make_unique;

Car::Car() {
    objEngine = make_unique<Engine>();
    objWheel1 = make_unique<Wheel>();
    objWheel2 = make_unique<Wheel>();
    objWheel3 = make_unique<Wheel>();
    objWheel4 = make_unique<Wheel>();
}

Car::Car(string brand, string model)
{
    this->brand=brand;
    this->model=model;
    objEngine = make_unique<Engine>();
    objWheel1 = make_unique<Wheel>();
    objWheel2 = make_unique<Wheel>();
    objWheel3 = make_unique<Wheel>();
    objWheel4 = make_unique<Wheel>();
}

void Car::setBrand(string brand)
{
    this->brand=brand;
}
string Car::getBrand()
{
    return this->brand;
}

void Car::setModel(string model)
{
    this->model=model;
}
string Car::getModel()
{
    return this->model;
}

void Car::setEngine()
{
    //Tehtävänannossa haluttiin asettaa tilavuudeksi 2.0 ja hevosvoimiksi 150.
    objEngine->setDisplacement(2.0);
    objEngine->setHorsepower(150);
}

void Car::setWheels()
{
    //Asetetaan kaikkien renkaiden kooksi 17 tuumaa ja tyypiksi talvirengas.
    objWheel1->setSize(17);
    objWheel1->setType("talvirengas");
    objWheel2->setSize(17);
    objWheel2->setType("talvirengas");
    objWheel3->setSize(17);
    objWheel3->setType("talvirengas");
    objWheel4->setSize(17);
    objWheel4->setType("talvirengas");
}

void Car::printDetails()
{
    cout << "Auto: " << this->getBrand() << " " << this->getModel() << endl;
    cout << "Moottori: " << objEngine->getHorsepower() << " hp, " << objEngine->getDisplacement() << " L" << endl;
    cout << "Rengas1: " << objWheel1->getSize() << " tuumaa, " << objWheel1->getType() << endl;
    cout << "Rengas2: " << objWheel2->getSize() << " tuumaa, " << objWheel2->getType() << endl;
    cout << "Rengas3: " << objWheel3->getSize() << " tuumaa, " << objWheel3->getType() << endl;
    cout << "Rengas4: " << objWheel4->getSize() << " tuumaa, " << objWheel4->getType() << endl;

}