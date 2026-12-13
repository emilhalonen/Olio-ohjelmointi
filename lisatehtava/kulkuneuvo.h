#ifndef KULKUNEUVO_H
#define KULKUNEUVO_H
#include <string>
using namespace std;

class Kulkuneuvo
{
public:
    Kulkuneuvo(string nimi, double paastokerroin);

    string getNimi() const;
    double getPaastokerroin() const;

//päästot yhdellä matkustajalla
    double laskePaastot(int matkaKm) const;

//koko väestön päästöt, kun jokainen tekee toisiaan vastaavan matkan
    double laskeKokonaispaastot(int matkaKm, long long vakiluku) const;

private:
    string nimi;
    double paastokerroin;   //päästöt (kg)/matkustajakilometri
};
#endif