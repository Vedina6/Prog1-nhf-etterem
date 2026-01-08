#include <stdio.h>
#include <stdlib.h>
#include "asztal.h"
#include "etel.h"
#include "debugmalloc.h"
#include <string.h>

void opciok() //Ez a függvény által mûködik a program menüvezérelt része.
//Hat opció közül tud választani a felhasználó
{
    printf("\n");
    printf("..........................................");
    printf("\n. 1.  Asztalmegadas                      .");
    printf("\n. 2.  Asztalnyitas es rendelesfelvetel   .");
    printf("\n. 3.  Szamlanyomtatas                    .");
    printf("\n. 4.  Terkep megjelenites                .");
    printf("\n. 5.  Menu megjelenites                  .");
    printf("\n. 6.  Kilepes                            .");
    printf("\n..........................................");
    printf("\nAdja meg a valasztasat: ");
}



int  main(void)
{
    int valaszt;//Amilyen számot a felhasználó megad.
    asztal terasz[10], foldszint[10], emelet[10];
    int t = 0, f = 0, e = 0;

    FILE *file2;
    file2 = fopen("hanyasztal.txt", "r");
    if( file2 == NULL){
        perror("Fajl megnyitasa sikertelen.");
        return;
    }
    fscanf(file2, "%d %d %d", &f, &e, &t);
    fclose(file2);


    int hanyetel;
    etel *p;

    bool sikeres = menubeolvas(&p , &hanyetel); // A menü beolvasásának sikerességét teszteljük itt.
    if(!sikeres){
        printf("Nem sikerult a fajl megnyitasa.");
        return 0;
        }
    do{
        opciok();// Itt valósul meg a program menü ablaka.
        scanf("%d", &valaszt);

        switch(valaszt)
        {
        case 1:
            letrehozas(&terasz, &foldszint, &emelet, &t, &f, &e);
            break;
        case 2:
            rendeles(p,hanyetel);
            break;
        case 3:
            kiiras();
            break;
        case 4:
            terkep();
            break;
        case 5:
            menukiir(p,hanyetel);
            break;
        case 6 :
            free(p);
            return 0;
            break;
        default :
            printf("Nincs ilyen opcio\n"); //Ha a felhasználó egy olyan számot ír be, amilyen opció nem létezik.
            break;
        }
        }while(valaszt != 6); //6-os szám esetén tudunk kilépni a menübõl.
    free(p);
    return 0;
}




