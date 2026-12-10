# Harjoitus 6a

Tehtävässa luodaan Qt-konsolisovellus ja se voitaisiin luoda valitsemalla tyypiksi Qt-console application. Tee projekti kuitenkin tässä harjoituksessa "Non-Qt/Plain C++" tyyppisenä.

Luo C++-projekti nimeltään h6a

qmake: muokkaa .pro-tiedostoa:
* Lisää rivi QT = core
* Poista rivi CONFIG -= qt

cmake: muokkaa CMakeLists.txt tiedostoa:
```cpp
// Qt6 lisää seuraava
find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(h6a main.cpp) //tämä on siis valmiina

// Qt6 lisää seuraava
target_link_libraries(h6a
    Qt6::Core
)
```

Lisää luokka MyClass. Muokkaa myclass.h muotoon:

```cpp
#ifndef MYCLASS_H
#define MYCLASS_H

#include <QObject>
#include <iostream>
#include <QDebug>
using namespace  std;

class MyClass : public QObject {
    Q_OBJECT

public:
    MyClass(QObject* parent = nullptr);
    void raiseMySignal();

signals:
    void mySignal();

public slots:
    void mySlot();
};

#endif // MYCLASS_H

```

Muokkaa myclass.cpp muotoon:
```cpp
#include "myclass.h"

MyClass::MyClass(QObject *parent) : QObject(parent) {
    //vanha syntaksi
    //connect(this, SIGNAL(mySignal()), this, SLOT(mySlot()));
    //uusi versio
    connect(this, &MyClass::mySignal, this, &MyClass::mySlot);
}

void MyClass::raiseMySignal()
{
    emit mySignal();
}

void MyClass::mySlot()
{
    qDebug()<<"mySlot:ia kutsuttiin";
}
```

Luo main.cpp olio luokasta MyClass ja kutsu sen metodia raiseMySignal

Konsolisovelluksessa qDebug toimii kuten cout. Graafisissa sovelluksissa qDebuggia voidaan käyttää tulostamaan tekstiä Qt-Creatorin Output ikkunaan. Näitä sanomia ei siis näytetä loppukäyttäjille.

Tällaisessa tehtävässä signal/slotin käyttö on turhaa. Mutta tilanteessa, jossa metodi raiseMySignal tekisi jotain tehtävää, jonka valmistumista ei voida ennakoida käyttö olisi perusteltua. Eli kun raiseMySignal saisi työnsä valmiiksi, se emitoisi tuon signaalin.

Qt-frameworkin signal-slot systeemi korvaa peristeisten callback funktioiden tarpeen.

(*) Qt-frameworkin oliomallin parent-ominaisuus tarjoaa tehokkaan ja helpon tavan hallita olioiden elinkaarta. Jokainen QObject-pohjainen olio voi saada toisen QObject-olion parentiksi. Systeemi toimii niin, että kun parent olio tuhotaan, myös sen lapsi oliot tuhotaan automaattisesti.