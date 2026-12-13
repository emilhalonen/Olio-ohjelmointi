#ifndef KOHDE_H
#define KOHDE_H
#include <string>
using namespace std;

//pääkaupungin ja sen edestakaisten matkojen pituudet oulusta
class Kohde
{
public:
    Kohde(int numero, string nimi, int lentoKm, int junaKm);
    int getNumero() const;
    string getNimi() const;
    int getLentoKm() const;
    int getJunaKm() const;

private:
    int numero;
    string nimi;
    int lentoKm; //edestakainen lentomatka, km
    int junaKm; //edestakainen junamatka, km
};
#endif