Feladat
A házifeladatomnak az étterem című feladatot választottam a listából. A feladatban a 
programnak egy étteremben, az egyes asztalokhoz tartozó megrendeléseket kell 
megjegyeznie, továbbá a felhasználó meg tud adni asztalokat, fel tudja venni a rendeléseket,
a program meg tudja jeleníteni a számlát és egy foglaltsági térképet is. 
A program menü vezérelt: hat opció közül lehet választani. Ha a felhasználó egy olyan 
számot ír be, amilyen nincs megadva az opciók előtt, akkor a program kiírja, hogy ilyen opció 
nem létezik és újra feljön a menü, ahol a felhasználó megint választani tud.
Használat
1-es funkció: Asztalmegadás
A program feladata, hogy a felhasználó számára lehetővé tegye, azt, hogy asztalokat tudjon 
megadni: először az adott asztal férőhelyét, illetve azt is, hogy hol helyezkedik el az éttermen
belül (ez lehet terasz, földszint vagy emelet), ezt az információt pedig fájlba menti ugyanis ez 
kelleni fog ahhoz, hogy vendégérkezés esetén az asztalhoz a felhasználó, fel tudjon venni 
rendelést. A fájlba mentéskor minden asztal kap egy azonosítószámot.  Az emeleten, a 
földszinten és a teraszon is tíz asztal van, így a felhasználó maximálisan annyit tud megadni, 
ha ennél többet adna meg akkor a program jelezné, hogy nincsen több asztal az adott 
helyen.
2-es funkció: Asztalnyitás és rendelésfelvétel
A megadott asztalokhoz vendégek érkezése esetén, a felhasználó fel tud venni rendelést a 
második opció választásával. Ekkor szükséges megadnia az adott asztal azonosítóját, (ilyen 
például az e0, f2 stb.) illetve az ételek sorszámát a menüről (A sorszámok 1-től 15-ig mennek,
ugyanis 15 étel van a menün). Ha nem szeretne már több ételrendelést felvenni, akkor a 
rendelést a felhasználó például -1-es sorszámmegadással tudja befejezni, ugyanis ilyen 
sorszám nem létezik. A rendelést a program az asztal azonosítójával ellátott fájlba menti.
3-as funkció: Számlanyomtatás
Miután a felhasználó felvette a rendelést az adott asztalhoz, lehetősége nyílik arra is, hogy a 
rendelés alapján a képernyőre ”kinyomtassa” a számlát, amin szerepelnek az ételek, áraik, 
illetve a végösszeg is. Ekkor kell választania a harmadik funkciót. A program bekéri a 
felhasználótól azt, hogy melyik asztalhoz tartozó számlát szeretné kikérni, ekkor kell beírni az
asztal azonosítószámát (pl. e0, f1, t2 stb.). Ezután a program kiírja a számlát a rendelt 
ételekkel, áraikkal és a fizetendő összeggel együtt.
4-es funkció: Térkép megjelenítés
A négyes funkció választásakor a program megjelenít egy foglaltsági térképet az asztalok 
elhelyezkedését figyelembe véve. Külön jelenik meg az, hogy az emeleten, a teraszon és a 
földszinten, mely azonosítójú asztalok foglaltak. Amelyek foglaltak, azokon szerepel az asztal 
azonosító száma, amelyek pedig nem, azokon az NF (vagyis nem foglalt) rövidítés szerepel. 
5-ös funkció: Menü megjelenítés
Az étterem rendelkezik egy menüvel, amit a program egy fájlból olvas be, a felhasználó pedig
az ötös funkció választásával meg tudja tekinteni ezt a menüt, mielőtt felveszi a rendeléseket
az adott asztalokhoz.  A menün tizenöt étel szerepel, levesek, főételek és desszertek is, ezek 
pedig kategória szerint vannak csoportosítva, hogy a felhasználó könnyen ki tudja választani 
az ételt/ételeket.
6-os funkció: Kilépés
Ha a felhasználó nem kíván már egyéb dolgot elvégeztetni a programmal, akkor ezzel a 
menüponttal tud kilépni