#include "etel.h"
#include "asztal.h"
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include "debugmalloc.h"


void rendeles(etel *menu, int hanyetel){ //Ezzel a függvénnyel tud a felhasználó felvenni egy rendelést
    printf("Melyik asztalra szeretne felvenni a rendelest? "); //Meg kell adni, hogy mely azonosítójú asztalhoz szeretnénk felvenni rendelést.
    char rendaz[3];
    scanf("%s", rendaz);
    char filename[8] = "";
    strcpy(filename, rendaz);
    strcat(filename, ".txt");
    int db = 0;



    FILE* fajl;
    fajl = fopen(filename, "a");
    if( fajl == NULL){
        perror("Fajl megnyitasa sikertelen.");
        return;
    }
    int kaja;
    printf("Adja meg az etelrendelest: "); // Az ételrendelést itt tudjuk megadni az ételek azonosítószámával.
    scanf("%d", &kaja);
    while(kaja <= hanyetel && kaja > 0){ //Egészen addig rendelhetünk, ameddig hamis azonosítószámot nem adunk meg.
        db++;
        fprintf(fajl, "%s %d\n", menu[kaja-1].nev, menu[kaja-1].ar); //Az asztalhoz tartozó rendelést kimentjük egy fájlba, ami az asztal azonosítójával van ellátva.
        printf("Adja meg az etelrendelest: ");
        scanf("%d", &kaja);
    }
    fclose(fajl); //Bezárjuk a fájlt.

    char filename2[9] = "";
    strcpy(filename2, rendaz);
    strcat(filename2, "c");
    strcat(filename2, ".txt");
    FILE*file2;            //Létrehozunk egy újabb fájlt amibe belekerül, hogy az adott rendelésben hány étel szerepelt.
    file2 = fopen(filename2, "w");
    if( file2 == NULL){
        perror("Fajl megnyitasa sikertelen.");
        return;
    }
    fprintf(file2, "%d", db);

    fclose(file2); //Bezárjuk a fájlt.
    return;
}



void kiiras (){ //Ennek a függvénynek a segítségével tudjuk kiíratni a számlát a képernyőre.
    printf("Melyik asztal kerte a szamlat? "); //Meg kell adni, hogy melyik asztal kérte a számlát.
    char asztalszam[3];
    scanf("%s", asztalszam);
    char filename[8] = "";
    strcpy(filename, asztalszam);
    strcat(filename, ".txt");

    char filename2[9] = "";
    strcpy(filename2, asztalszam);
    strcat(filename2, "c");
    strcat(filename2, ".txt");;

    int osszeg = 0;
    int db;
    FILE *file2;
    file2 = fopen(filename2, "r");
    if( file2 == NULL){
        perror("Fajl megnyitasa sikertelen.");
        return;
    }
    fscanf(file2, "%d", &db);
    fclose(file2);

    char **nev = (char**) malloc(db *sizeof(char*));
    for(int i=0; i < db; i++){
        nev[i] =(char*)malloc(20*sizeof(char));
    }
    int *ar =(int*) malloc(db* sizeof(int));


    printf("\n       RISTORANTE HUNGARY ZRT.\n");
    printf("    Szekh.: 1111 Bp., Muegyetem rkp. 3.\n");
    printf("       Adoszam: 12345678-9-10\n");
    printf("------------------------------------------\n");
    printf("               NYUGTA\n");
    FILE*file;
    file = fopen(filename, "r");
    if( file == NULL){
        perror("Fajl megnyitasa sikertelen.");
        return;
    }
    //Az asztal azonosítójával megegyező fájlból beolvassuk a rendelést.


    char beolvnev[20]; // Beolvassuk az étel megnevezését, illetve az árát.
    int ar2;
    for(int i = 0; i < db; i++){
        fscanf(file,"%s %d\n", beolvnev, &(ar2));
        strcpy(nev[i], beolvnev);
        ar[i] = ar2;
    }
    for(int j=0; j < db; j++){
        printf("%s \t\t %d\n", nev[j], ar[j]);
        osszeg += ar[j];
    }

    fclose(file);

    printf("\n---------------------------------------\n");
    printf("OSSZESEN:                 %dFt\n", osszeg); // A végén megadjuk a végösszeget, amit a for ciklus segítségével kapunk meg.
    for(int i=0; i < db; i++){
        free(nev[i]);
    }
    free(ar); //Felszabadítjuk a korábban lefoglalt területeket.
    free(nev);


}


bool menubeolvas( etel** p, int *hanyetel) { // Ez a függvény olvassa be a menüt (menü.txt).

FILE *file;
file = fopen("menu.txt", "r");
if(file == NULL){
    printf("Nem sikerült megnyitni a fájlt."); //Hibakezelés.
    return false;
}

fscanf(file, "%d\n", hanyetel);
*p =(etel*)malloc((*hanyetel)* sizeof(etel));
for(int i=0; i < *hanyetel; i++){
    fscanf(file, "%d %s %s %d\n", &(*p)[i].azon, (*p)[i].tipus, (*p)[i].nev, &(*p)[i].ar);

}

fclose(file); //Bezárjuk a fájlt.
return true; //Igaz, ha sikerült beolvasni

}

void menukiir(etel * etelek, int hanyetel){ //Ez a függvény valósítja meg az ötös funkciót, kiírja a már beolvasott menüt.
    for(int i = 0; i < hanyetel; i++){
        printf(" %d\tKategoria: %s\t %s\t\t%dFt\n", etelek[i].azon, etelek[i].tipus, etelek[i].nev, etelek[i].ar);
    }
    return;

}


