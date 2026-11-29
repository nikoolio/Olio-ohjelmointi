# H4 - Kompositio (kooste)

Tässä tehtävässä tarkoituksena on mallintaa yksinkertainen auton rakenne C++:ssa käyttämällä kompositiota. Luo luokat Engine, Wheel ja Car siten, että Car-olio koostuu yhdestä Engine-oliosta ja neljästä Wheel-oliosta. Nämä osat kuuluvat autoon ja tuhoutuvat sen mukana.

### luokkakkaavio
```mermaid
classDiagram
class Engine {
    -horsepower: int
    -displacement: double
    +Engine()
    +Engine(int, double)
    +getHorsepower() : int
    +setHorsepower(int) : void
    +getDisplacement() : double
    +setDisplacement(double) : void
}

class Wheel {
    -size: int
    -type: string
    +Wheel()
    +Wheel(int, string)
    +getSize() : int
    +setSize(int) : void
    +getType() : string
    +setType(string) : void
}

class Car{
    -objEngine: Engine
    -objWheel1: Wheel
    -objWheel2: Wheel
    -objWheel3: Wheel
    -objWheel4: Wheel
    -model: string
    -brand: string
    +Car()
    +Car(string, string)
    +setEngine() : void
    +setWheels() : void
    +getModel() : string
    +setModel(string) : void
    +getBrand() : string
    +setBrand(string) : void
    +printDetails : void
}

Engine --* Car
Wheel --* Car
```

<br />
<br />

Toteuta luokat Engine, Wheel ja Car luokkakaavion mukaisesti. Jokaisesta luokasta luodaan oma .h- ja .cpp-tiedosto. 

Pääohjelmassa:
- luodaan Car-olio ja annetaan sille merkki ja malli.
- kutsutaan Car-olion setEngine-metodia
- kutsutaan Car-olion setWheels-metodia
- tulostetaan tiedot printDetails-metodilla