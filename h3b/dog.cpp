#include "dog.h"
#include <iostream>
Dog::Dog() {}
void Dog::callout()
{
    std::cout << "Koira haukkuu!" << std::endl;
}

Dog::~Dog()
{
    std::cout << "Koira tuhoutui!" << std::endl;
}