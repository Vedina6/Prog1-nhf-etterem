#ifndef ETEL_H_INCLUDED
#define ETEL_H_INCLUDED
#include <stdbool.h>
typedef struct etel{
    int azon;    //Az étel azonosítója
    char tipus[20]; //Az étel típusa
    char nev[20];  //Az étel megnevezése
    int ar;    //Az étel ára

}etel;

//Ehhez tartozó függvények:
void rendeles(etel *menu, int hanyetel);

void kiiras();

bool menubeolvas( etel** p, int *hanyetel);

void menukiir(etel * etelek, int hanyetel);



#endif // ETEL_H_INCLUDED
