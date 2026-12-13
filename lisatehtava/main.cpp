#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#endif

#include "paastolaskuri.h"

int main()
{
#ifdef _WIN32
    //ä ja ö-kirjaimet
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    Paastolaskuri laskuri;
    laskuri.kaynnista();

    return 0;
}