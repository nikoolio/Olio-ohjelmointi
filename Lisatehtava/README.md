# Lisätehtävä

Tee C++-sovellus, jolla vertaillaan lentokoneella ja sähköjunalla matkustamisen aiheuttamia kasvihuonekaasupäästöjä. Ohjelmassa tarkastellaan matkaa Oulusta johonkin eurooppalaiseen pääkaupunkiin ja takaisin.

## Tehtävän tausta

Lentokoneella matkustetaan Oulusta Helsingin kautta määränpäähän. Junalla matkustetaan Oulusta Tornion ja Haaparannan kautta määränpäähän.

Ohjelman tarkoituksena on selvittää, kuinka paljon yksi matkustaja tuottaa kasvihuonekaasupäästöjä edestakaisella matkalla kummallakin kulkuneuvolla. Lisäksi ohjelma laskee, kuinka suuret kokonaispäästöt syntyisivät, jos jokainen suomalainen tekisi vastaavan matkan. 

## Lähtötiedot

Käytä ohjelmassa seuraavia valmiiksi annettuja lähtötietoja:

- Lentokoneen päästökerroin: 0,13 kg CO₂e / matkustajakilometri.
- Sähköjunan päästökerroin: 0,02 kg CO₂e / matkustajakilometri.
- Suomen väkiluku: 5 652 881 henkilöä.
- Lähtöpaikka on aina Oulu.

CO₂e tarkoittaa hiilidioksidiekvivalenttia eli yksikköä, jolla kuvataan eri kasvihuonekaasujen yhteenlaskettua ilmastovaikutusta.

Päästökertoimet ovat laskennassa käytettäviä keskimääräisiä arvoja. Todelliset päästöt voivat vaihdella esimerkiksi lentokonetyypin, junan käyttöasteen ja energiantuotannon mukaan.

Ohjelmassa käytettävät pääkaupungit ja niiden edestakaisten matkojen pituudet annetaan seuraavassa taulukossa: 

|Nro |Pääkaupunki |Lentokone (km) |Juna (km)|
|----|------------|---------------|---------|
|1   |Tukholma    |1820           |2520     |
|2   |Oslo        |2600           |3600     |
|3   |Kööpenhamina|2800           |3800     |
|4   |Berliini    |3240           |4600     |
|5   |Pariisi     |4830           |6500     |
|6   |Lontoo      |4690           |6200     |
|7   |Rooma       |5440           |7800     |
|8   |Madrid      |6930           |9500     |
|9   |Praha       |3650           |5600     |
|10  |Varsova     |2860           |6200     |

## Ohjelman toiminta

1. Ohjelma näyttää käyttäjälle listan pääkaupungeista ja pyytää valitsemaan matkakohteen numeron perusteella.
2. Ohjelma hakee valitun kaupungin tiedoista edestakaisen lentomatkan ja junamatkan pituudet.
3. Ohjelma laskee yhden matkustajan aiheuttamat päästöt lentokoneella ja sähköjunalla.
4. Ohjelma laskee vastaavat kokonaispäästöt, jos kaikki Suomen 5 652 881 asukasta tekisivät saman edestakaisen matkan.
5. Ohjelma tulostaa tulokset selkeästi ja vertailee eri matkustustapojen aiheuttamia päästöjä. 

## Päästöjen laskeminen

Yhden matkustajan aiheuttamat päästöt lasketaan kertomalla edestakaisen matkan pituus kyseisen kulkuneuvon päästökertoimella.

Esimerkiksi lentokoneen päästöt lasketaan seuraavasti:

**Matkan pituus × 0,13 kg CO₂e**

Koko Suomen väestön aiheuttamat päästöt saadaan kertomalla yhden matkustajan päästöt Suomen väkiluvulla. 

## Ohjelman luokat

```mermaid
classDiagram

note for City "Distance is kilometers <br> from Oulu to the city and back"

class City {
    - name : string
    - distance : int
    + City(string, int)
    + setName(string) : void
    + getName() : string
    + setDistance(int) : void
    + getDistance() : int
}

note for Transportation "Emissions is kg CO₂e"

class Transportation {
    - type : string
    - emissions : float
    + Transportation(string, float)
    + setType(string) : void
    + getType() : string
    + setEmissions(float) : void
    + getEmissions() : float
}
```