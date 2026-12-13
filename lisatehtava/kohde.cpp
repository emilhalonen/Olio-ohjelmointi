#include "kohde.h"

Kohde::Kohde(int numero, string nimi, int lentoKm, int junaKm)
    : numero(numero), nimi(nimi), lentoKm(lentoKm), junaKm(junaKm)
{}

int Kohde::getNumero()const
{
    return numero;
}

string Kohde::getNimi()const
{
    return nimi;
}

int Kohde::getLentoKm()const
{
    return lentoKm;
}

int Kohde::getJunaKm()const
{
    return junaKm;
}