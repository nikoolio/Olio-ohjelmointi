#include "animal.h"
#include <iostream>
Animal::Animal() {

}
void Animal::callout()
{
    std::cout << "eläin äänetelee"<< std::endl;
}
Animal::~Animal()
{
    std::cout << "Eläin tuhoutui" << std::endl;
}