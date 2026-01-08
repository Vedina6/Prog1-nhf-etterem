#ifndef ASZTAL_H_INCLUDED
#define ASZTAL_H_INCLUDED

typedef struct asztal
{
    int ulohely;
    char elhelyezkedes[50];//Az elhelyezkedés lehet pl. terasz, emelet vagy földszint
    int rendeles;

} asztal;

//Ehhez tartozó függvények:
void letrehozas(asztal*terasz, asztal *foldszint, asztal *emelet, int *t, int *f, int *e);

void terkep ();



#endif // ASZTAL_H_INCLUDED
