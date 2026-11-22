#include <iostream>
#include <memory>
#include <vector>
#include "Animal.h"
#include "dog.h"

using namespace std;
int main()
{
    //polymorfismin käyttö tekee koodista joustavampaa.
    vector<unique_ptr<Animal>> animals;
    animals.push_back(make_unique<Animal>());
    animals.push_back(make_unique<Dog>());
    for (const auto& animal : animals) {
        animal->callout();  //jokaisen eläimen oma callout-metodi
    }
    return 0;
}
