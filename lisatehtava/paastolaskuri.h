#ifndef PAASTOLASKURI_H
#define PAASTOLASKURI_H
#include <string>
#include <vector>
#include "kohde.h"
#include "kulkuneuvo.h"
using namespace std;

//päästölaskurissa kohteet, kulkuneuvot ja väkiluku
class Paastolaskuri
{
public:
    Paastolaskuri();
    void kaynnista();

private:
    vector<Kohde> kohteet;
    Kulkuneuvo lentokone;
    Kulkuneuvo juna;
    long long vakiluku;
    void naytaKohteet() const;
    int kysyValinta() const;
    void tulostaVertailu(const Kohde &kohde) const;

    static string muotoileLuku(double luku, int desimaalit);
    static string tasaa(const string &teksti, int leveys, bool vasemmalle);
};
#endif
