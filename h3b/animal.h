#ifndef ANIMAL_H
#define ANIMAL_H
#include <iostream>
class Animal
{
public:
    Animal();
    virtual void callout();
    virtual ~Animal(); //määrittämällä destruktorin virtuaaliseksi, perivä luokka käyttää omaa destruktoriaan.
};

#endif // ANIMAL_H
