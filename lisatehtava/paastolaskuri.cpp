#include "paastolaskuri.h"
#include <iostream>
#include <sstream>
#include <iomanip>
#include <limits>

Paastolaskuri::Paastolaskuri()
    : lentokone("lentokone", 0.13),
    juna("sähköjuna", 0.02),
    vakiluku(5652881)
{
    kohteet.push_back(Kohde(1, "Tukholma", 1820, 2520));
    kohteet.push_back(Kohde(2, "Oslo", 2600, 3600));
    kohteet.push_back(Kohde(3, "Kööpenhamina", 2800, 3800));
    kohteet.push_back(Kohde(4, "Berliini", 3240, 4600));
    kohteet.push_back(Kohde(5, "Pariisi", 4830, 6500));
    kohteet.push_back(Kohde(6, "Lontoo", 4690, 6200));
    kohteet.push_back(Kohde(7, "Rooma", 5440, 7800));
    kohteet.push_back(Kohde(8, "Madrid", 6930, 9500));
    kohteet.push_back(Kohde(9, "Praha", 3650, 5600));
    kohteet.push_back(Kohde(10, "Varsova", 2860, 6200));
}

void Paastolaskuri::kaynnista()
{
    while (true) {
        naytaKohteet();
        int valinta = kysyValinta();
        if (valinta == 0) {
            cout << "Ohjelma päättyy." << endl;
            break;
        }
        tulostaVertailu(kohteet[valinta - 1]);
    }
}

void Paastolaskuri::naytaKohteet() const
{
    cout << endl;
    cout << "--------------------------------------------------" << endl;
    cout << "  MATKUSTAMISEN HIILIDIOKSIDIPÄÄSTÖT" << endl;
    cout << "  lähtöpaikka: Oulu (edestakainen matka)" << endl;
    cout << "--------------------------------------------------" << endl;
    for (const Kohde &k : kohteet) {
        cout << "  " << setw(2) << k.getNumero() << ". " << k.getNimi() << endl;
    }
    cout << "   0. lopeta" << endl;
}

int Paastolaskuri::kysyValinta() const
{
    int valinta;
    while (true) {
        cout << endl << "valitse matkakohde (1-" << kohteet.size() << "): ";
        if (cin >> valinta && valinta >= 0 && valinta <= (int)kohteet.size()) {
        return valinta;
        }
        if (!cin) {
            //ei numero --> tyhjennetään virhe ja puskuri
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (cin.eof()) {
            return 0;
            }
        }
        cout << "virheellinen valinta, anna numero väliltä 0-" << kohteet.size() << "." << endl;
    }
}

void Paastolaskuri::tulostaVertailu(const Kohde &kohde) const
{
    //kulkuneuvo jäsenfunktiot
    double lentoHenkilo = lentokone.laskePaastot(kohde.getLentoKm());
    double junaHenkilo = juna.laskePaastot(kohde.getJunaKm());
    double lentoKaikki = lentokone.laskeKokonaispaastot(kohde.getLentoKm(), vakiluku);
    double junaKaikki = juna.laskeKokonaispaastot(kohde.getJunaKm(), vakiluku);

    const int L1 = 30;  //otsikkosarake
    const int L2 = 16;  //arvosarake
    string viiva(L1 + 2 * L2, '-');

    cout << endl << viiva << endl;
    cout << "matkakohde: " << kohde.getNimi()
         << " (Oulu - " << kohde.getNimi() << " - Oulu)" << endl;
    cout << viiva << endl;

    cout << tasaa("", L1, true)
         << tasaa(lentokone.getNimi(), L2, false)
         << tasaa(juna.getNimi(), L2, false) << endl;

    cout << tasaa("matkan pituus (km)", L1, true)
         << tasaa(muotoileLuku(kohde.getLentoKm(), 0), L2, false)
         << tasaa(muotoileLuku(kohde.getJunaKm(), 0), L2, false) << endl;

    cout << tasaa("päästökerroin (kg CO2e/km)", L1, true)
         << tasaa(muotoileLuku(lentokone.getPaastokerroin(), 2), L2, false)
         << tasaa(muotoileLuku(juna.getPaastokerroin(), 2), L2, false) << endl;

    cout << tasaa("päästöt / matkustaja (kg)", L1, true)
         << tasaa(muotoileLuku(lentoHenkilo, 1), L2, false)
         << tasaa(muotoileLuku(junaHenkilo, 1), L2, false) << endl;

    cout << tasaa("koko Suomi (tonnia CO2e)", L1, true)
         << tasaa(muotoileLuku(lentoKaikki / 1000.0, 1), L2, false)
         << tasaa(muotoileLuku(junaKaikki / 1000.0, 1), L2, false) << endl;

    cout << viiva << endl;

    cout << "väkiluku: " << muotoileLuku(vakiluku, 0) << " henkilöä" << endl << endl;

    cout << "vertailu" << endl;
    cout << "- lentokone tuottaa " << muotoileLuku(lentoHenkilo / junaHenkilo, 1)
         << " kertaa enemmän päästöjä kuin juna." << endl;
    cout << "- junalla säästetään " << muotoileLuku(lentoHenkilo - junaHenkilo, 1)
         << " kg CO2e matkustajaa kohden." << endl;
    cout << "- koko Suomen väestöllä säästö olisi "
         << muotoileLuku((lentoKaikki - junaKaikki) / 1000.0, 1) << " tonnia CO2e." << endl;
    cout << viiva << endl;
}

string Paastolaskuri::muotoileLuku(double luku, int desimaalit)
{
    ostringstream ss;
    ss << fixed << setprecision(desimaalit) << luku;
    string s = ss.str();

    string kokonaisosa = s;
    string desimaaliosa = "";
    size_t piste = s.find('.');
    if (piste != string::npos) {
        kokonaisosa = s.substr(0, piste);
        desimaaliosa = "," + s.substr(piste + 1);
    }

    string tulos = "";
    int laskuri = 0;
    for (int i = (int)kokonaisosa.size() - 1; i >= 0; i--) {
        tulos = kokonaisosa[i] + tulos;
        laskuri++;
        if (laskuri % 3 == 0 && i > 0) {
            tulos = " " + tulos;
        }
    }
    return tulos + desimaaliosa;
}

string Paastolaskuri::tasaa(const string &teksti, int leveys, bool vasemmalle)
{
    int merkkeja = 0;
    for (unsigned char c : teksti) {
        if ((c & 0xC0) != 0x80) {
            merkkeja++;
        }
    }
    int tayte = leveys - merkkeja;
    if (tayte < 0) {
        tayte = 0;
    }
    if (vasemmalle) {
    return teksti + string(tayte, ' ');
    }
    return string(tayte, ' ') + teksti;
}