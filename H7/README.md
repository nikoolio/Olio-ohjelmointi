# Harjoitus 7: Qt Widget -sovellus

Sovelluksen toiminta on kuvattu alla olevissa kuvissa.

1. Luo QtWidget projekti nimeltään h7
2. Suorita sovellus
3. Tutki main.cpp tiedoston rakennetta
4. Lisää sovelluksen käyttöliittymään:
   - Kaksi pushButtonia ja nimeä oliot: btnCount ja btnReset
   - Lisää lineEdit ja nimeä olio: txtResult ja laita arvoksi 0
   - Lisää label ja nimeä olio: labelInfo ja laita tekstiksi "Painiketta painettu 0 kertaa"

5. Esittele mainwindow.h tiedostossa privaatti int tyyppinen muuttuja nimeltään counter ja aseta sille alkuarvo nolla
6. Luo Count-painikkeen clicked signaalille SLOT, joka kasvattaa counter:ia ja tulostaa tekstin labeliin ja lineEdittiin. Huomaa, että int muuttuja on muutettava QStringiksi, jotta sen voi tulostaa labeliin ja lineEdittiin.
>    QString s = QString::number(counter);

7. Luo Reset-painikkeen clicked-signaalille SLOT, joka nollaa counterin ja tulostaa tekstin labeliin ja lineEdittiin.