#include "kulkuneuvo.h"

Kulkuneuvo::Kulkuneuvo(string nimi, double paastokerroin)
    : nimi(nimi), paastokerroin(paastokerroin)
{}

string Kulkuneuvo::getNimi() const
{
    return nimi;
}

double Kulkuneuvo::getPaastokerroin() const
{
    return paastokerroin;
}

double Kulkuneuvo::laskePaastot(int matkaKm) const
{
    return matkaKm * paastokerroin;
}

double Kulkuneuvo::laskeKokonaispaastot(int matkaKm, long long vakiluku) const
{
    return laskePaastot(matkaKm) * vakiluku;
}