#include "asztal.h"
#include "etel.h"
#include <stdio.h>
#include <stdlib.h>
#include "debugmalloc.h"

void letrehozas(asztal*terasz, asztal *foldszint, asztal *emelet, int *t, int *f, int *e) //Ezzel a függvénnyel a felhasználó meg tud adni asztalokat, azok férõhelyét és elhelyezkedését is.
{
    struct asztal a;
    FILE *fp;

    fp = fopen("asztalok.txt", "a"); //Az adott asztalok férõhelyét és elhelyezkedését a program ezután fájlba menti.
    if( fp == NULL){
        perror("Fajl megnyitasa sikertelen.");
        return;
    }
    printf("Adja meg, hogy hany fos az asztal: ");
    scanf("%d", &a.ulohely);
    printf("Ulohely= %d", a.ulohely);
    printf("\nAdja meg, hogy hol van az asztal: ");
    scanf("%s", a.elhelyezkedes);
    printf("Hely= %s \n", a.elhelyezkedes);

    if((strcmp(a.elhelyezkedes, "terasz") == 0) && (*t == 10)){ //Ha egy adott helyen több mint 10 asztalt szeretne megadni a felhasználó, akkor a program kiírja, hogy ott már nem fér el több
        printf("A megadott helyen mar van 10 asztal. Tobb nem fer el.");
        return;
    }
    if(strcmp(a.elhelyezkedes, "emelet") == 0 && *e == 10){
        printf("A megadott helyen mar van 10 asztal. Tobb nem fer el.");
        return;
    }
    if(strcmp(a.elhelyezkedes, "foldszint") == 0 && *f == 10){
        printf("A megadott helyen mar van 10 asztal. Tobb nem fer el.");
        return;
    }

    if(strcmp(a.elhelyezkedes, "terasz") == 0){
        terasz[*t] = a;
        fprintf(fp,"%c%d \t %d \t %s\n",'t', *t,  a.ulohely, a.elhelyezkedes); //Itt történik a fájlbakiírás
        (*t)++;
    }
    else if(strcmp(a.elhelyezkedes, "emelet") == 0){
        emelet[*e] = a;
        fprintf(fp,"%c%d \t %d \t %s\n",'e', *e,  a.ulohely, a.elhelyezkedes);
        (*e)++;
    }
    else if(strcmp(a.elhelyezkedes, "foldszint") == 0){
        foldszint[*f] = a;
        fprintf(fp,"%c%d \t %d \t %s\n",'f', *f,  a.ulohely, a.elhelyezkedes);
        (*f)++;
    }
    else{
        printf("A megadott hely nem valos"); //Ha a felhasználó egy olyan helyet ad meg, amilyen nincs az étteremben
        return;
    }

    fclose(fp); //Bezárom a txt fájlt.


    FILE *fp2;

    fp2 = fopen("hanyasztal.txt", "w"); //A program ebbe a fájlba írja, ki hogy az adott helyeken hány asztal van már
    if( fp2 == NULL){
        perror("Fajl megnyitasa sikertelen.");
        return;
    }
    fprintf(fp2, "%d %d %d", *f, *e, *t); //földszint, emelet, terasz sorrendben
    fclose(fp2); //Bezárom a fájlt.

    return;
}



void terkep (){ //Ez a függvény jeleníti meg az étterem foglaltsági térképet, figyelembe véve az sztalok elhelyezkedését
    int f, e, t;

    FILE*file;
    file= fopen("hanyasztal.txt", "r"); //Beolvassuk a korábban létrehozott fájlból az asztalok számát
    fscanf(file, "%d %d %d", &f, &e, &t); //Ezeket eltároljuk
    fclose(file);


    printf("Foldszint foglaltsaga:\n\n"); //Egyenként, négyzetes alakzatban írodnak ki az asztalok
    for(int i = 0; i < 10; i++){
        printf(" ----  ");
    }
    printf("\n");
    for(int i = 0; i < f; i++){
        printf("| f%d | ", i);
    }
    for(int i = 0; i < (10-f); i++){
        printf("| NF | ");//Ha az adott asztal nem foglalt, ez kerül a négyzetbe
    }
    printf("\n");
    for(int i = 0; i < 10; i++){
        printf("|    | ");
    }
    printf("\n");
    for(int i = 0; i < 10; i++){
        printf(" ----  ");
    }
    printf("\n\n");

    printf("Emelet foglaltsaga:\n\n");
    for(int i = 0; i < 10; i++){
        printf(" ----  ");
    }
    printf("\n");
    for(int i = 0; i < e; i++){
        printf("| e%d | ", i);//Ha az asztal foglalt akkor belekerül az azonosítószáma
    }
    for(int i = 0; i < (10-e); i++){
        printf("| NF | ");
    }
    printf("\n");
    for(int i = 0; i < 10; i++){
        printf("|    | ");
    }
    printf("\n");
    for(int i = 0; i < 10; i++){
        printf(" ----  ");
    }
    printf("\n\n");

    printf("Terasz foglaltsaga:\n\n");
    for(int i = 0; i < 10; i++){
        printf(" ----  ");
    }
    printf("\n");
    for(int i = 0; i < t; i++){
        printf("| t%d | ", i);
    }
    for(int i = 0; i < (10-t); i++){
        printf("| NF | ");
    }
    printf("\n");
    for(int i = 0; i < 10; i++){
        printf("|    | ");
    }
    printf("\n");
    for(int i = 0; i < 10; i++){
        printf(" ----  ");
    }
    printf("\n\n");





}
