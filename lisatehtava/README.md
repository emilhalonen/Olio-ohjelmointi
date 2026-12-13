# Lisätehtävä: Matkustamisen hiilidioksidipäästöt

Konsolisovellus, joka vertailee lentokoneella ja sähköjunalla matkustamisen kasvihuonekaasupäästöjä edestakaisella matkalla Oulusta eurooppalaiseen pääkaupunkiin.

## Sovelluksen toiminta

1. Ohjelma näyttää listan, jossa kymmenen pääkaupunkia ja pyytää käyttäjää valitsemaan näistä matkakohteen numerolla 1-10 (0 lopettaa).
2. Valitun kohteen tiedoista haetaan lentomatkan ja junamatkan pituudet edestakaisin.
3. Ohjelma laskee päästöt kummallakin kulkuneuvolla yhdelle matkustajalle:
   `päästöt = matkan pituus × päästökerroin`
4. Ohjelma laskee myös kokonaispäästöt, jos kaikki Suomen 5 652 881 asukasta tekisivät saman matkan:
   `kokonaispäästöt = yhden matkustajan päästöt × väkiluku`
5. Tulokset tulostetaan taulukkona, jotta kulkuneuvot on verrattavissa. Lopuksi ohjelma kertoo, kuinka monta kertaa enemmän päästöjä lentäminen aiheuttaa ja kuinka paljon junalla säästettäisiin.

Virheellisen syöteen annettua (kirjain tai numero väärältä väliltä) ei ohjelma kaadu, vaan valintaa kysytään käyttäjältä uudelleen.

### Lähtötiedot

| Kulkuneuvo | Päästökerroin |
|---|---|
| Lentokone (Oulu – Helsinki – kohde) | 0,13 kg CO₂e / matkustajakilometri |
| Sähköjuna (Oulu – Tornio – Haaparanta – kohde) | 0,02 kg CO₂e / matkustajakilometri |

Yhden matkustajan päästöt esitetään kilogrammoina, puolestaan koko väestön päästöt esitetään tonneina.

## Luokat

Ohjelmassa on kolme omaa luokkaa. Jokaisella luokalla on oma `.h`- ja `.cpp`-tiedosto.

- **Kulkuneuvo**: tallentaa kulkuneuvon nimen ja päästökertoimen. Päästöt lasketaan sen jäsenfunktioissa `laskePaastot()` ja `laskeKokonaispaastot()`.
- **Kohde**: tallentaa pääkaupungin numeron, nimen sekä edestakaisen lentomatkan ja junamatkan pituuden.
- **Paastolaskuri**: sisältää lähtötiedot (kymmenen `Kohde`-oliota, kaksi `Kulkuneuvo`-oliota sekä väkiluvun). Se hoitaa valikon, käyttäjän syötteen ja tulostuksen.

### Luokkakaavio

```mermaid
classDiagram
    class Kulkuneuvo {
        -string nimi
        -double paastokerroin
        +Kulkuneuvo(string nimi, double paastokerroin)
        +getNimi() string
        +getPaastokerroin() double
        +laskePaastot(int matkaKm) double
        +laskeKokonaispaastot(int matkaKm, long long vakiluku) double
    }

    class Kohde {
        -int numero
        -string nimi
        -int lentoKm
        -int junaKm
        +Kohde(int numero, string nimi, int lentoKm, int junaKm)
        +getNumero() int
        +getNimi() string
        +getLentoKm() int
        +getJunaKm() int
    }

    class Paastolaskuri {
        -vector~Kohde~ kohteet
        -Kulkuneuvo lentokone
        -Kulkuneuvo juna
        -long long vakiluku
        +Paastolaskuri()
        +kaynnista() void
        -naytaKohteet() void
        -kysyValinta() int
        -tulostaVertailu(Kohde kohde) void
        -muotoileLuku(double luku, int desimaalit)$ string
        -tasaa(string teksti, int leveys, bool vasemmalle)$ string
    }

    Paastolaskuri "1" *-- "10" Kohde : kohteet
    Paastolaskuri "1" *-- "2" Kulkuneuvo : lentokone, juna
```

`Paastolaskuri` sisältää kohteet ja kulkuneuvot jäsenmuuttujinaan. Ne syntyvät, kun olio luodaan, ja häviävät, sen tuhoutuessa.

## Tiedostot

| Tiedosto | Sisältö |
|---|---|
| `main.cpp` | Luo `Paastolaskuri`-olion ja käynnistää sen |
| `kulkuneuvo.h` / `kulkuneuvo.cpp` | Luokka `Kulkuneuvo` |
| `kohde.h` / `kohde.cpp` | Luokka `Kohde` |
| `paastolaskuri.h` / `paastolaskuri.cpp` | Luokka `Paastolaskuri` |
| `CMakeLists.txt` | Käännösmääritykset |

## Lopputulos: Oslo

![Ohjelman tulostus, kun kohteeksi on valittu Oslo](oslo.png)