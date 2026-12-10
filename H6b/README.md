# Harjoitus6b (Qt-konsolisovellus)

**HUOM!:** Luo kullekin luokalle erillinen h-tiedosto ja cpp-tiedosto.

Rakenna tämän tehtävän sovellus luomalla sovellus, jonka tyyppinä on Qt-Console hyödyntäen Qt Creatorin ominaisuuksia.

Luo projekti nimeltään h6b ja valitse nyt tyypiksi Application (Qt)->Qt Console Application

Tutki sovelluksen pro-tiedostoa ja main.cpp-tiedostoa.

Lisää sovellukseen luokka ExampleClass (Qt Creatorin "Add New->C++ Class"). Kun luot luokan, rastita
- Include QObject
- Add Q_OBJECT

Periytä ExampleClass luokasta QObject.

Vertaa tiedoston exampleclass.h tiedostoa edellisen tehtävän h-tiedostoon.
Periytä ExampleClass luokasta QObject
Lisää luokkaan: (h-tiedostoon)
- public metodi void startToWait();
- signals osioon signaali void readyToSay();
- public slots osio ja siihen metodi void sayHelloSlot();
- Lisää \#include \<QThread>
- Lisää myös \#include \<QCoreApplication>, jos se puuttuu

Kirjoita metodien toteutukset (cpp-tiedostoon)
- startToWait() -metodiin seuraava koodi:
- QThread::msleep(1000);
- emit readyToSay();

sayHelloSlot() -metodiin seuraava koodi:
- qDebug()<<"Terve";

Kirjoita luokan muodostimeen rivit:
- qDebug()<<"Start";
connect... 
qDebug()<<"End";

Muokkaa edellä tuota connect-riviä, niin että readyToSay-signaali yhdistetään slottiin sayHelloSlot. 

Tuon connect-funktion syntaksi on kuvattu sivulla https://peatutor.com/qt/signal_slot.php

Luo main.cpp:ssä luokan ExampleClass-olio ja kutsu sen metodia startToWait

Testaa sovellustasi.

**Huom!** qDebug toimii myös näin qDebug("Terve");, mutta yllä oleva tapa on uudempi.